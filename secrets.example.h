package cl.inacap.monitoriot.data

import androidx.room.Entity
import androidx.room.PrimaryKey

@Entity(tableName = "comandos_pendientes")
data class PendingCommand(@PrimaryKey(autoGenerate = true) val id: Long = 0, val accion: String, val creado: Long = System.currentTimeMillis())

package com.oculus.horizon.remotewipe;

/* loaded from: classes2.dex */
public class RemoteWipeQueries {
    public static final String PERSISTED_CONFIG_WIPE_STATUS = "query WipeStatus {  me {    hwm_device {       ... on HWMOculusDevice {        serial        persisted_config {           remote_wipe_status        }      }    }  }}";
}

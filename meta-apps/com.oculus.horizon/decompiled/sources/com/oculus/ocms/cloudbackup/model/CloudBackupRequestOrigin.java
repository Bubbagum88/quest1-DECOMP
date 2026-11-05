package com.oculus.ocms.cloudbackup.model;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\b\b\u0086\u0001\u0018\u0000 \b2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\bB\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007¨\u0006\t"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "", "(Ljava/lang/String;I)V", "ApplicationUninstall", "ApplicationClose", "NightOwlJob", "DumpApp", "Library", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum CloudBackupRequestOrigin {
    ApplicationUninstall,
    ApplicationClose,
    NightOwlJob,
    DumpApp,
    Library
}

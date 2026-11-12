package com.oculus.appmanager.info;

import com.oculus.appmanager.info.ApkUpdateInfo;
import java.util.Set;

/* loaded from: classes2.dex */
public interface ApkUpdateInfoListener {

    public enum CreationType {
        NEW,
        RESTORED
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/info/ApkUpdateInfo;Ljava/util/Set<Ljava/lang/String;>;Lcom/oculus/appmanager/info/ApkUpdateInfo$ApkUpdateExtras;)V */
    void A4T(ApkUpdateInfo.ApkUpdateExtras apkUpdateExtras, ApkUpdateInfo apkUpdateInfo, Set set);

    void A4X(ApkUpdateInfo apkUpdateInfo, CreationType creationType);
}

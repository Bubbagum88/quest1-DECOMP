package com.oculus.ocms.cloudbackup.shellcmd;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.cloudbackup.CloudBackupManager;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0Z0;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CloudBackupDumperPluginMethodAutoProvider extends C0FC<CloudBackupDumperPlugin> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            Context contextA07 = C04790l0.A07(this);
            C0Z0.A06(contextA07, 0);
            return new CloudBackupDumperPlugin(CloudBackupManager.Companion.A00(contextA07));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}

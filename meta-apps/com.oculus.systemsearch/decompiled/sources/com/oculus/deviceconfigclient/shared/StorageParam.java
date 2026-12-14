package com.oculus.deviceconfigclient.shared;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StorageParam implements Serializable {
    public final String a;
    public final String b;
    public final String c;
    public final String d;
    public final boolean e;

    public StorageParam(String str, String str2, String str3, String str4, boolean z) {
        this.a = str;
        this.b = str2;
        this.c = str3;
        this.d = str4;
        this.e = z;
    }
}

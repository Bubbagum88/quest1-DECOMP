package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1NW;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SqliteHolder {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    static {
        C1NW.A00();
    }

    @DoNotStrip
    public SqliteHolder(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}

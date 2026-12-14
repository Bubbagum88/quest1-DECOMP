package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.Set;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyContext {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native PrivacyContext newPrivacyContext(Set<String> set);

    @DoNotStrip
    public native Set<String> getKeys();

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public PrivacyContext(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}

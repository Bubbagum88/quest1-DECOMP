package com.facebook.msys.mci;

import X.C0Sc;
import com.facebook.simplejni.NativeHolder;
import java.util.Collections;
import java.util.Set;

/* loaded from: classes.dex */
public class PrivacyContext {
    public final NativeHolder mNativeHolder;

    public static native PrivacyContext newPrivacyContext(Set set);

    public native Set getKeys();

    static {
        C0Sc.A00();
    }

    public PrivacyContext(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public static PrivacyContext newPrivacyContext(String str) {
        return newPrivacyContext(Collections.singleton(str));
    }
}

package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes3.dex */
public class UnknownCppException extends CppException {
    @DoNotStrip
    public UnknownCppException(String str) {
        super(str);
    }

    @DoNotStrip
    public UnknownCppException() {
        super("Unknown");
    }
}

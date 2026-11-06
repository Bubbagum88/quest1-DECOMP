package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import com.oculus.ocms.installer2.Installer;

@DoNotStrip
/* loaded from: classes.dex */
public class UnknownCppException extends CppException {
    @DoNotStrip
    public UnknownCppException(String str) {
        super(str);
    }

    @DoNotStrip
    public UnknownCppException() {
        super(Installer.UNKNOWN_JOB);
    }
}

package com.facebook.msys.mca;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.simplejni.NativeHolder;
import kotlin.C1QT;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NativeMailboxCallback<T> implements MailboxCallback<T> {
    public NativeHolder mNativeHolder;

    @Override // com.facebook.msys.mca.MailboxCallback
    public native void onCompletion(Object obj);

    static {
        C1QT.A00();
    }

    public NativeMailboxCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}

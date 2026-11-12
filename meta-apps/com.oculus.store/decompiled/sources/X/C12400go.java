package X;

import android.text.Editable;

/* renamed from: X.0go, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12400go extends Editable.Factory {
    public static Class<?> A00;
    public static final Object A01 = AnonymousClass000.A0b();
    public static volatile Editable.Factory A02;

    public C12400go() {
        try {
            A00 = Class.forName("android.text.DynamicLayout$ChangeWatcher", false, getClass().getClassLoader());
        } catch (Throwable unused) {
        }
    }

    @Override // android.text.Editable.Factory
    public final Editable newEditable(CharSequence charSequence) {
        Class<?> cls = A00;
        return cls != null ? new C11030e4(charSequence, cls) : super.newEditable(charSequence);
    }
}

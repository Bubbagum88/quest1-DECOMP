package X;

import android.app.Application;

/* renamed from: X.0Hx, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Hx {
    public static volatile Application A00;

    public static Application A00() {
        if (A00 != null) {
            return A00;
        }
        throw AnonymousClass000.A0A("ApplicationHolder#set never called");
    }
}

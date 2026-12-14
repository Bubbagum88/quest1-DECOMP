package X;

import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C023318v extends AnonymousClass190 implements InterfaceC024119l {
    public final String A00;
    public final Throwable A01;

    public static final void A00(C023318v c023318v) {
        String stringPlus;
        Throwable th = c023318v.A01;
        if (th == null) {
            throw AnonymousClass000.A0Z("Module with the Main dispatcher is missing. Add dependency providing the Main dispatcher, e.g. 'kotlinx-coroutines-android' and ensure it has the same version as 'kotlinx-coroutines-core'");
        }
        String str = c023318v.A00;
        String str2 = "";
        if (str != null && (stringPlus = Intrinsics.stringPlus(". ", str)) != null) {
            str2 = stringPlus;
        }
        throw new IllegalStateException(Intrinsics.stringPlus("Module with the Main dispatcher had failed to initialize", str2), th);
    }

    @Override // X.C18O
    public final String toString() {
        Throwable th = this.A01;
        return C00170Hu.A04("Dispatchers.Main[missing", ']', th != null ? Intrinsics.stringPlus(", cause=", th) : "");
    }

    public C023318v(Throwable th, String str) {
        this.A01 = th;
        this.A00 = str;
    }

    @Override // X.InterfaceC024119l
    public final /* bridge */ /* synthetic */ void A5i(C17G c17g, long j) {
        A00(this);
        throw null;
    }
}

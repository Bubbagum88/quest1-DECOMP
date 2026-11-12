package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\"\u0014\u0010\u0000\u001a\u00020\u0001X\u0080\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"ANDROID_DETECTED", "", "getANDROID_DETECTED", "()Z", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1Uk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05281Uk {
    public static final boolean A00;

    static {
        Object c03330am;
        try {
            c03330am = Class.forName("android.os.Build");
        } catch (Throwable th) {
            c03330am = new C03330am(th);
        }
        A00 = AnonymousClass000.A1B(c03330am instanceof C03330am ? 1 : 0);
    }
}

package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\"\u0014\u0010\u0000\u001a\u00020\u0001X\u0080\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"ANDROID_DETECTED", "", "getANDROID_DETECTED", "()Z", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2QZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2QZ {
    public static final boolean A00;

    static {
        Object c09002Qw;
        try {
            c09002Qw = Class.forName("android.os.Build");
        } catch (Throwable th) {
            c09002Qw = new C09002Qw(th);
        }
        A00 = !(c09002Qw instanceof C09002Qw);
    }
}

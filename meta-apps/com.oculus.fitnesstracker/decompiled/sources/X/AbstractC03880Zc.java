package X;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.0Zc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03880Zc {
    public abstract JsonSerializer A00(Class cls);

    public abstract AbstractC03880Zc A02(JsonSerializer jsonSerializer, Class cls);

    public final C03900Ze A01(C0LQ c0lq, C0LL c0ll, AbstractC02170Ka abstractC02170Ka) {
        JsonSerializer A08 = abstractC02170Ka.A08(c0lq, c0ll);
        return new C03900Ze(A08, A02(A08, c0ll._class));
    }
}

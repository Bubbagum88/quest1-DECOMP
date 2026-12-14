package X;

import java.io.Closeable;

/* renamed from: X.0ko, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07740ko implements Closeable {
    public final C0RJ A00;
    public final InterfaceC09030oV A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    public C07740ko(C0RJ c0rj, InterfaceC09030oV interfaceC09030oV) {
        this.A00 = c0rj;
        this.A01 = interfaceC09030oV;
    }
}

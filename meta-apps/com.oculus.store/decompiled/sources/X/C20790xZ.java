package X;

import java.util.HashMap;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0xZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20790xZ {
    public double A00 = 1.0d;
    public final HashMap<Double, AtomicReference<EnumC20780xY>> A01 = AnonymousClass000.A0w();

    public final synchronized void A00(Double d) {
        this.A01.remove(d);
    }
}

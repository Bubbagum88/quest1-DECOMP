package X;

import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;
import javax.inject.Provider;

/* renamed from: X.0KX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KX {
    public final int A00;
    public final Map A01 = AnonymousClass001.A11();
    public final Map A02 = new ConcurrentHashMap();
    public final Set A03;
    public final Executor A04;
    public final Provider A05;

    public C0KX(Set set, Executor executor, Provider provider, int i) {
        this.A04 = executor;
        this.A05 = provider;
        this.A00 = i;
        this.A03 = set;
    }
}

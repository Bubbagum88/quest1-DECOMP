package X;

import java.util.IdentityHashMap;

/* renamed from: X.19D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C19D implements C1E6 {
    public boolean A00;
    public final C19B A01;
    public final C0X5 A02;

    public C19D(C19B c19b) {
        C12060fs.A0P(c19b, 0);
        this.A02 = new C0X5();
        AbstractC21160yD.A00();
        this.A01 = c19b;
    }

    public void A00() {
        this.A01.A02();
    }

    @Override // X.C1E6
    public final Object A92(Object obj) {
        Object obj2;
        C12060fs.A0P(obj, 0);
        C0X5 c0x5 = this.A02;
        synchronized (c0x5) {
            IdentityHashMap<Object, Object> identityHashMap = c0x5.A00;
            obj2 = identityHashMap != null ? identityHashMap.get(obj) : null;
        }
        return obj2;
    }

    @Override // X.C1E6
    public final void AMI(Object obj, Object obj2) {
        C12060fs.A0T(obj, obj2);
        C0X5 c0x5 = this.A02;
        synchronized (c0x5) {
            IdentityHashMap<Object, Object> identityHashMap = c0x5.A00;
            if (identityHashMap == null) {
                identityHashMap = new IdentityHashMap<>();
                c0x5.A00 = identityHashMap;
            }
            identityHashMap.put(obj, obj2);
        }
    }
}

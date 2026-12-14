package X;

import android.content.Context;
import javax.inject.Provider;

/* renamed from: X.1hE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04011hE extends AbstractC04001hD implements InterfaceC04571id, InterfaceC04171hV {
    public final Context A00;
    public final AbstractC03981hB A01;
    public final C00370Wi A02;

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Wi] */
    public C04011hE(Context context, AbstractC03981hB abstractC03981hB) {
        super(abstractC03981hB);
        this.A01 = abstractC03981hB;
        final Provider provider = new Provider() { // from class: X.1Tr
            /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
            
                r1 = r3;
             */
            /* JADX WARN: Code restructure failed: missing block: B:11:0x0021, code lost:
            
                if (android.app.Service.class.isInstance(r3) != false) goto L27;
             */
            /* JADX WARN: Code restructure failed: missing block: B:13:0x0025, code lost:
            
                if ((r3 instanceof android.content.ContextWrapper) == false) goto L28;
             */
            /* JADX WARN: Code restructure failed: missing block: B:14:0x0027, code lost:
            
                r3 = ((android.content.ContextWrapper) r3).getBaseContext();
             */
            /* JADX WARN: Code restructure failed: missing block: B:15:0x002d, code lost:
            
                if (r1 != r3) goto L30;
             */
            /* JADX WARN: Code restructure failed: missing block: B:17:0x002f, code lost:
            
                r0 = false;
             */
            /* JADX WARN: Code restructure failed: missing block: B:24:0x0038, code lost:
            
                if (r3 == null) goto L16;
             */
            /* JADX WARN: Code restructure failed: missing block: B:29:0x0035, code lost:
            
                if (r4 == null) goto L9;
             */
            @Override // javax.inject.Provider
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final java.lang.Object get() {
                /*
                    r5 = this;
                    X.1hE r0 = X.C04011hE.this
                    android.content.Context r4 = r0.A00
                    r3 = r4
                    java.lang.Class<android.app.Activity> r2 = android.app.Activity.class
                L7:
                    r1 = r4
                    boolean r0 = r2.isInstance(r4)
                    if (r0 != 0) goto L35
                    boolean r0 = r4 instanceof android.content.ContextWrapper
                    if (r0 == 0) goto L1a
                    android.content.ContextWrapper r4 = (android.content.ContextWrapper) r4
                    android.content.Context r4 = r4.getBaseContext()
                    if (r1 != r4) goto L7
                L1a:
                    java.lang.Class<android.app.Service> r2 = android.app.Service.class
                L1c:
                    r1 = r3
                    boolean r0 = r2.isInstance(r3)
                    if (r0 != 0) goto L38
                    boolean r0 = r3 instanceof android.content.ContextWrapper
                    if (r0 == 0) goto L2f
                    android.content.ContextWrapper r3 = (android.content.ContextWrapper) r3
                    android.content.Context r3 = r3.getBaseContext()
                    if (r1 != r3) goto L1c
                L2f:
                    r0 = 0
                L30:
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                    return r0
                L35:
                    if (r4 != 0) goto L3a
                    goto L1a
                L38:
                    if (r3 == 0) goto L2f
                L3a:
                    r0 = 1
                    goto L30
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1Tr.get():java.lang.Object");
            }
        };
        this.A02 = new Provider(provider) { // from class: X.0Wi
            public Object A00;
            public Provider A01;

            @Override // javax.inject.Provider
            public final Object get() {
                if (this.A01 != null) {
                    synchronized (this) {
                        Provider provider2 = this.A01;
                        if (provider2 != null) {
                            this.A00 = provider2.get();
                            this.A01 = null;
                        }
                    }
                }
                return this.A00;
            }

            {
                this.A01 = provider;
            }
        };
        this.A00 = context;
    }
}

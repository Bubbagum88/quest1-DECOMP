package X;

import X.InterfaceC24341Bs;

/* renamed from: X.1An, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24051An<TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> implements C1B6<TriggerType, QPType, TExtensions> {
    /* JADX WARN: Code restructure failed: missing block: B:12:0x003a, code lost:
    
        if (((java.util.Set) ((X.C24141Ax) r11).A03.getValue()).contains(r1) != false) goto L13;
     */
    /* JADX WARN: Incorrect types in method signature: (TQPType;LX/12b<TTriggerType;TQPType;TTExtensions;>;)LX/1B8; */
    @Override // X.C1B6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1B8 A22(X.C223012b r10, X.InterfaceC24341Bs r11) {
        /*
            r9 = this;
            r6 = 0
            X.C12060fs.A0P(r11, r6)
            r1 = 1
            X.C12060fs.A0P(r10, r1)
            com.google.common.collect.ImmutableSet<TriggerType> r2 = r10.A0A
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L1e
            java.lang.String r4 = "No triggers"
        L12:
            r1 = 0
            X.1B8 r0 = new X.1B8
            r2 = r1
            r3 = r1
            r5 = r1
            r7 = r6
            r8 = r6
            r0.<init>(r1, r2, r3, r4, r5, r6, r7, r8)
            return r0
        L1e:
            int r0 = r2.size()
            java.lang.String r4 = "Unsupported trigger"
            if (r0 != r1) goto L41
            java.lang.Object r1 = X.AbstractC11420ej.A06(r2)
            if (r1 == 0) goto L60
            X.1Ax r11 = (X.C24141Ax) r11
            X.0pn r0 = r11.A03
            java.lang.Object r0 = r0.getValue()
            java.util.Set r0 = (java.util.Set) r0
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L12
        L3c:
            X.1B8 r0 = X.C1B7.A00()
            return r0
        L41:
            X.1Ax r11 = (X.C24141Ax) r11
            X.0pn r0 = r11.A03
            java.lang.Object r0 = r0.getValue()
            java.util.Set r0 = (java.util.Set) r0
            java.util.Iterator r1 = r0.iterator()
        L4f:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L12
            java.lang.Object r0 = r1.next()
            boolean r0 = r2.contains(r0)
            if (r0 == 0) goto L4f
            goto L3c
        L60:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C24051An.A22(X.12b, X.1Bs):X.1B8");
    }

    @Override // X.C1B6
    public final String AOG() {
        return null;
    }
}

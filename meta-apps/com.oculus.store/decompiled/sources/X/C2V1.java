package X;

import X.AbstractC48622Uq;
import X.C2V1;

/* renamed from: X.2V1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2V1<MessageType extends AbstractC48622Uq<MessageType, BuilderType>, BuilderType extends C2V1<MessageType, BuilderType>> extends AbstractC48802Vi<MessageType, BuilderType> {
    public MessageType A00;
    public final MessageType A01;

    public C2V1(MessageType defaultInstance) {
        this.A01 = defaultInstance;
        if (AnonymousClass002.A1I(defaultInstance.A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            throw new IllegalArgumentException("Default instance must be immutable.");
        }
        this.A00 = (MessageType) defaultInstance.A03(C1VU.A0N);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0036, code lost:
    
        if (r1 != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final MessageType A00() {
        /*
            r3 = this;
            MessageType extends X.2Uq<MessageType, BuilderType> r2 = r3.A00
            int r1 = r2.A00
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r1 = r1 & r0
            boolean r0 = X.AnonymousClass002.A1I(r1)
            if (r0 == 0) goto L10
            r2.A04()
        L10:
            MessageType extends X.2Uq<MessageType, BuilderType> r2 = r3.A00
            java.lang.Integer r0 = X.C1VU.A00
            java.lang.Object r0 = r2.A03(r0)
            java.lang.Number r0 = (java.lang.Number) r0
            byte r1 = r0.byteValue()
            r0 = 1
            if (r1 == r0) goto L38
            if (r1 == 0) goto L39
            X.2Ut r1 = X.C48652Ut.A02
            java.lang.Class r0 = r2.getClass()
            X.2V5 r0 = r1.A00(r0)
            boolean r1 = r0.ABd(r2)
            java.lang.Integer r0 = X.C1VU.A01
            r2.A03(r0)
            if (r1 == 0) goto L39
        L38:
            return r2
        L39:
            X.2VT r0 = new X.2VT
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2V1.A00():X.2Uq");
    }

    public final void A01() {
        if (AnonymousClass002.A1I(this.A00.A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            return;
        }
        MessageType messagetype = (MessageType) this.A01.A03(C1VU.A0N);
        C48652Ut.A02.A00(messagetype.getClass()).ACg(messagetype, this.A00);
        this.A00 = messagetype;
    }

    @Override // X.AbstractC48802Vi
    public final /* bridge */ /* synthetic */ Object clone() {
        C2V1 c2v1 = (C2V1) this.A01.A03(C1VU.A0W);
        MessageType messagetype = this.A00;
        if (AnonymousClass002.A1I(messagetype.A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            messagetype.A04();
        }
        c2v1.A00 = this.A00;
        return c2v1;
    }
}

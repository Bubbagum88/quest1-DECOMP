package X;

import X.AbstractC48602Uo;
import X.C2V2;

/* renamed from: X.2V2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2V2<MessageType extends AbstractC48602Uo<MessageType, BuilderType>, BuilderType extends C2V2<MessageType, BuilderType>> extends AbstractC48812Vj<MessageType, BuilderType> {
    public MessageType A00;
    public final MessageType A01;

    public C2V2(MessageType defaultInstance) {
        this.A01 = defaultInstance;
        if ((defaultInstance.memoizedSerializedSize & AbstractC48602Uo.MUTABLE_FLAG_MASK) != 0) {
            throw new IllegalArgumentException("Default instance must be immutable.");
        }
        this.A00 = (MessageType) defaultInstance.A0B(C1VU.A0N);
    }

    public final BuilderType A00() {
        BuilderType buildertype = (BuilderType) AbstractC48712Uz.A07(this.A01);
        buildertype.A00 = (MessageType) A02();
        return buildertype;
    }

    public final MessageType A01() {
        MessageType messagetype = (MessageType) A02();
        if (AbstractC48602Uo.A06(messagetype)) {
            return messagetype;
        }
        throw new C2VU();
    }

    public final MessageType A02() {
        MessageType messagetype = this.A00;
        if ((messagetype.memoizedSerializedSize & AbstractC48602Uo.MUTABLE_FLAG_MASK) != 0) {
            C48642Us.A02.A00(messagetype.getClass()).ACV(messagetype);
            messagetype.memoizedSerializedSize &= Integer.MAX_VALUE;
        }
        return this.A00;
    }

    public final void A03() {
        if ((this.A00.memoizedSerializedSize & AbstractC48602Uo.MUTABLE_FLAG_MASK) == 0) {
            MessageType messagetype = (MessageType) this.A01.A0B(C1VU.A0N);
            C48642Us.A02.A00(messagetype.getClass()).ACg(messagetype, this.A00);
            this.A00 = messagetype;
        }
    }
}

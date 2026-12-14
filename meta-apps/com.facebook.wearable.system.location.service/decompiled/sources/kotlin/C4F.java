package kotlin;

import kotlin.C4E;
import kotlin.C4F;

/* renamed from: X.4F, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C4F<MessageType extends C4E<MessageType, BuilderType>, BuilderType extends C4F<MessageType, BuilderType>> extends C5K<MessageType, BuilderType> {
    public MessageType A00;
    public boolean A01 = false;
    public final MessageType A02;

    public static void A01(C4F c4f) {
        if (c4f.A01) {
            return;
        }
        MessageType messagetype = c4f.A00;
        C0133Jl.A02.A00(messagetype.getClass()).A1N(messagetype);
        c4f.A01 = true;
    }

    private final void A04() {
        if (this.A01) {
            MessageType messagetype = (MessageType) this.A00.A0B(AnonymousClass02.A0E, null, null);
            AnonymousClass00.A03(messagetype).A1O(messagetype, this.A00);
            this.A00 = messagetype;
            this.A01 = false;
        }
    }

    @Override // kotlin.C5K
    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        C4F A00 = AnonymousClass02.A00(this.A02);
        A01(this);
        MessageType messagetype = this.A00;
        C4E A002 = A00(A00);
        AnonymousClass00.A03(A002).A1O(A002, messagetype);
        return A00;
    }

    public C4F(MessageType messagetype) {
        this.A02 = messagetype;
        this.A00 = (MessageType) messagetype.A0B(AnonymousClass02.A0E, null, null);
    }

    public static C4E A00(C4F c4f) {
        c4f.A04();
        return c4f.A00;
    }

    public final MessageType A03() {
        A01(this);
        MessageType messagetype = this.A00;
        if (messagetype.A0C()) {
            return messagetype;
        }
        throw new JU();
    }

    public final /* bridge */ /* synthetic */ C8I A0x() {
        return this.A02;
    }
}

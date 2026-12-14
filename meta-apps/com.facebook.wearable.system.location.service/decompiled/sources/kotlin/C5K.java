package kotlin;

import com.google.crypto.tink.shaded.protobuf.MessageLite;
import kotlin.C5J;
import kotlin.C5K;

/* renamed from: X.5K, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5K<MessageType extends C5J<MessageType, BuilderType>, BuilderType extends C5K<MessageType, BuilderType>> implements MessageLite.Builder, Cloneable {
    public final /* bridge */ /* synthetic */ void A02(C8I c8i) {
        if (!A0x().getClass().isInstance(c8i)) {
            throw AnonymousClass00.A04("mergeFrom(MessageLite) can only merge messages of the same type.");
        }
        C4E A00 = C4F.A00((C4F) this);
        AnonymousClass00.A03(A00).A1O(A00, (C4E) ((C5J) c8i));
    }

    public /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        throw null;
    }
}

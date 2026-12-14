package kotlin;

import com.google.crypto.tink.annotations.Alpha;
import kotlin.C8I;

/* JADX WARN: Unexpected interfaces in signature: [com.google.crypto.tink.KeyManager<PrimitiveT>] */
@Alpha
/* renamed from: X.9y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9y<PrimitiveT, KeyProtoT extends C8I> {
    public final C7M<KeyProtoT> A00;
    public final Class<PrimitiveT> A01;

    public C9y(C7M<KeyProtoT> c7m, Class<PrimitiveT> cls) {
        if (!c7m.A02.keySet().contains(cls) && !Void.class.equals(cls)) {
            throw AnonymousClass00.A04(String.format("Given internalKeyMananger %s does not support primitive class %s", c7m.toString(), cls.getName()));
        }
        this.A00 = c7m;
        this.A01 = cls;
    }
}

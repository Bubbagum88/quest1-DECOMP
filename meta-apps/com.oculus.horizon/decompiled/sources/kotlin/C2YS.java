package kotlin;

import kotlin.C2YX;

/* renamed from: X.2YS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2YS<MessageType extends C2YX> implements C2YG<MessageType> {
    public static final C2YR EMPTY_REGISTRY = C2YR.A01;

    @Override // kotlin.C2YG
    public final /* bridge */ /* synthetic */ Object A65(byte[] bArr) throws C11972Yx {
        C2YR c2yr = EMPTY_REGISTRY;
        int length = bArr.length;
        try {
            C2YT c2yt = new C2YT(length, bArr);
            try {
                c2yt.A09(length);
                MessageType messagetypeA66 = A66(c2yt, c2yr);
                try {
                    c2yt.A0B(0);
                    if (messagetypeA66 == null || messagetypeA66.A4N()) {
                        return messagetypeA66;
                    }
                    C11972Yx c11972Yx = new C11972Yx((messagetypeA66 instanceof C2YU ? new C1YE() : new C1YE()).getMessage());
                    c11972Yx.unfinishedMessage = messagetypeA66;
                    throw c11972Yx;
                } catch (C11972Yx e) {
                    e.unfinishedMessage = messagetypeA66;
                    throw e;
                }
            } catch (C11972Yx e2) {
                throw new IllegalArgumentException(e2);
            }
        } catch (C11972Yx e3) {
            throw e3;
        }
    }
}

package X;

import java.lang.Enum;
import java.security.GeneralSecurityException;
import java.util.Map;

/* renamed from: X.2Zi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49552Zi<E extends Enum<E>, O> {
    public final Map<O, E> A00;
    public final Map<E, O> A01;

    public C49552Zi(Map<E, O> fromProtoEnumMap, Map<O, E> toProtoEnumMap) {
        this.A01 = fromProtoEnumMap;
        this.A00 = toProtoEnumMap;
    }

    public final O A00(E protoEnum) throws GeneralSecurityException {
        O o = this.A01.get(protoEnum);
        if (o != null) {
            return o;
        }
        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to convert proto enum: ", protoEnum));
    }
}

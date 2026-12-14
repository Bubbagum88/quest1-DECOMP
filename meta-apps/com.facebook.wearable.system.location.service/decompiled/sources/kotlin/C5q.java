package kotlin;

import java.security.GeneralSecurityException;
import kotlin.C8I;

/* renamed from: X.5q, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5q<KeyFormatProtoT extends C8I, KeyT> {
    public final Class<KeyFormatProtoT> A00;

    public abstract KeyFormatProtoT A00(AbstractC0141Ll abstractC0141Ll) throws LB;

    public abstract KeyT A01(KeyFormatProtoT keyformatprotot) throws GeneralSecurityException;

    public abstract void A02(KeyFormatProtoT keyformatprotot) throws GeneralSecurityException;

    public C5q(Class<KeyFormatProtoT> cls) {
        this.A00 = cls;
    }
}

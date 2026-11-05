package kotlin;

import com.hierynomus.asn1.types.constructed.ASN1Sequence;
import java.util.Collections;
import java.util.Iterator;

/* renamed from: X.2au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12142au<T> extends C2Y2<T> implements C06L, AnonymousClass064 {
    public byte[] A00;

    @Override // java.lang.Iterable
    public final Iterator<C2Y2> iterator() {
        if (super.A00.A01 != EnumC12292bQ.Constructed) {
            return Collections.singletonList(this).iterator();
        }
        C2ar<ASN1Sequence> c2ar = C2ar.A0C;
        return ((ASN1Sequence) c2ar.A01(new C12182az()).A00(c2ar, this.A00)).iterator();
    }

    public AbstractC12142au(C2ar<?> c2ar, byte[] bArr) {
        super(c2ar);
        this.A00 = bArr;
    }
}

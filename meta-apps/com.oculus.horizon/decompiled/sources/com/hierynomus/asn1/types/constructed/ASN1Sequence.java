package com.hierynomus.asn1.types.constructed;

import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass064;
import kotlin.C08540qd;
import kotlin.C2Y2;
import kotlin.C2ar;

/* loaded from: classes2.dex */
public final class ASN1Sequence extends C2Y2<List<C2Y2>> implements AnonymousClass064 {
    public byte[] A00;
    public final List<C2Y2> A01;

    public ASN1Sequence(List<C2Y2> list, byte[] bArr) {
        super(C2ar.A0C);
        this.A01 = list;
        this.A00 = bArr;
    }

    public final C2Y2 A01(int i) {
        return this.A01.get(i);
    }

    @Override // java.lang.Iterable
    public final Iterator<C2Y2> iterator() {
        return C08540qd.A0p(this.A01).iterator();
    }
}

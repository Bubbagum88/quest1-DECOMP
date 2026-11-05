package com.hierynomus.asn1.types.constructed;

import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.AnonymousClass064;
import kotlin.C2Y2;
import kotlin.C2ar;

/* loaded from: classes2.dex */
public final class ASN1Set extends C2Y2<Set<C2Y2>> implements AnonymousClass064 {
    public byte[] A00;
    public final Set<C2Y2> A01;

    public ASN1Set(Set<C2Y2> set, byte[] bArr) {
        super(C2ar.A0D);
        this.A01 = set;
        this.A00 = bArr;
    }

    @Override // java.lang.Iterable
    public final Iterator<C2Y2> iterator() {
        return new HashSet(this.A01).iterator();
    }
}

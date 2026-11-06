package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.2gG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2gG implements C11Z {
    public final int $t;
    public final Object A00;
    public final Object A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C2gG(Object obj, C10p<K, V> c10p, AbstractRunnableC219510i<K, V> abstractRunnableC219510i) {
        this.$t = c10p;
        this.A01 = obj;
        this.A00 = abstractRunnableC219510i;
    }

    @Override // X.C11Z
    public final void AES(Throwable th) {
        if (this.$t == 0) {
            ((C10p) this.A01).A00.remove(((C220110o) ((AbstractRunnableC219510i) this.A00)).A01);
            return;
        }
        AnonymousClass160 anonymousClass160 = (AnonymousClass160) this.A01;
        byte[] bArr = ((C231415z) this.A00).A00;
        List listSingletonList = Collections.singletonList(EnumC230115j.A0I);
        C12060fs.A0P(bArr, 0);
        AnonymousClass160.A01(new C230415m(null, AbstractC11420ej.A0F(listSingletonList), bArr, null, null), anonymousClass160);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C11Z
    public final void AHX(V v) {
        if (this.$t == 0) {
            ((C10p) this.A01).A00.remove(((C220110o) ((AbstractRunnableC219510i) this.A00)).A01);
            return;
        }
        C230415m c230415m = (C230415m) v;
        C12060fs.A0P(c230415m, 0);
        AnonymousClass160.A01(c230415m, (AnonymousClass160) this.A01);
    }
}

package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.IDxTIteratorShape1S0100000;
import com.google.common.collect.ImmutableEntry;
import java.util.Map;

/* renamed from: X.057, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass057 extends C06E implements Map.Entry {
    public final /* synthetic */ IDxTIteratorShape1S0100000 A00;
    public final /* synthetic */ Map.Entry A01;

    public AnonymousClass057(IDxTIteratorShape1S0100000 iDxTIteratorShape1S0100000, Map.Entry entry) {
        this.A00 = iDxTIteratorShape1S0100000;
        this.A01 = entry;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        return this.A01.equals(obj);
    }

    @Override // java.util.Map.Entry
    public final Object getKey() {
        return this.A01.getKey();
    }

    @Override // java.util.Map.Entry
    public final Object getValue() {
        return this.A01.getValue();
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return this.A01.hashCode();
    }

    @Override // java.util.Map.Entry
    public final Object setValue(Object obj) {
        Preconditions.checkArgument(((C0CF) ((C02r) this.A00.A00).A00).A00.apply(new ImmutableEntry(getKey(), obj)));
        return this.A01.setValue(obj);
    }

    @Override // X.C06E
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A01;
    }

    public AnonymousClass057() {
    }
}

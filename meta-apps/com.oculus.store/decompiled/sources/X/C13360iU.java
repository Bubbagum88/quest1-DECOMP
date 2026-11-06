package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableEntry;
import java.util.Map;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.0iU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13360iU extends AbstractC13300iO implements Map.Entry {
    public final /* synthetic */ C13330iR A00;
    public final /* synthetic */ Map.Entry A01;

    public C13360iU(final C13330iR this$2, final Map.Entry val$entry) {
        this.A01 = val$entry;
        this.A00 = this$2;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object object) {
        return this.A01.equals(object);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [K, java.lang.Object] */
    @Override // java.util.Map.Entry
    public final K getKey() {
        return this.A01.getKey();
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [V, java.lang.Object] */
    @Override // java.util.Map.Entry
    public final V getValue() {
        return this.A01.getValue();
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return this.A01.hashCode();
    }

    /* JADX WARN: Type inference failed for: r0v6, types: [V, java.lang.Object] */
    @Override // java.util.Map.Entry
    public final V setValue(V newValue) {
        Preconditions.checkArgument(((AbstractC13370iV) this.A00.A00.A00).A00.apply(new ImmutableEntry(getKey(), newValue)));
        return this.A01.setValue(newValue);
    }

    public C13360iU() {
    }
}

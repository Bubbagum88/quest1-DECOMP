package X;

import java.util.Set;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.0iS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13340iS extends AbstractC13350iT implements Set {
    public final /* synthetic */ C13320iQ A00;

    public C13340iS(final C13320iQ this$0) {
        this.A00 = this$0;
    }

    @Override // java.util.Collection, java.util.Set
    public final boolean equals(Object object) {
        return object == this || this.A00.A00.equals(object);
    }

    @Override // java.util.Collection, java.util.Set
    public final int hashCode() {
        return this.A00.A00.hashCode();
    }

    public C13340iS() {
    }
}

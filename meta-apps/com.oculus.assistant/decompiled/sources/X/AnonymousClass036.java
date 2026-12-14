package X;

import com.google.common.collect.ImmutableList;

/* renamed from: X.036, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass036 extends C05i {
    public final ImmutableList A00;

    @Override // X.C05i
    public final Object A00(int i) {
        return this.A00.get(i);
    }

    public AnonymousClass036(ImmutableList immutableList, int i) {
        super(immutableList.size(), i);
        this.A00 = immutableList;
    }
}

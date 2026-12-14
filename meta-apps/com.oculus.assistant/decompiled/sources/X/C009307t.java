package X;

import java.util.Iterator;

/* renamed from: X.07t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009307t implements C0Kh {
    public final CharSequence A00;
    public final C08Z A01;

    @Override // X.C0Kh
    public final Iterator iterator() {
        return new C009807y(this);
    }

    public C009307t(CharSequence charSequence, C08Z c08z) {
        this.A00 = charSequence;
        this.A01 = c08z;
    }
}

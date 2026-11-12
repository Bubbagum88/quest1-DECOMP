package X;

import java.io.BufferedReader;
import java.util.Iterator;

/* renamed from: X.0kt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14550kt implements C0M1<String> {
    public final BufferedReader A00;

    public C14550kt(BufferedReader bufferedReader) {
        this.A00 = bufferedReader;
    }

    @Override // X.C0M1
    public final Iterator<String> iterator() {
        return new C14560ku(this);
    }
}

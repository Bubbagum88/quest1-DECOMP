package X;

import java.io.IOException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0ku, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14560ku implements Iterator<String>, InterfaceC03720Fv {
    public String A00;
    public boolean A01;
    public final /* synthetic */ C14550kt A02;

    public C14560ku(C14550kt c14550kt) {
        this.A02 = c14550kt;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() throws IOException {
        String line = this.A00;
        if (line == null && !this.A01) {
            line = this.A02.A00.readLine();
            this.A00 = line;
            if (line == null) {
                this.A01 = true;
            }
        }
        return line != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ String next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        String str = this.A00;
        this.A00 = null;
        C12060fs.A0O(str);
        return str;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}

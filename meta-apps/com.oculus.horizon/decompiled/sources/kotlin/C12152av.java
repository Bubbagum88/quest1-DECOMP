package kotlin;

import java.io.ByteArrayInputStream;
import java.io.FilterInputStream;
import java.io.IOException;
import java.util.Iterator;

/* renamed from: X.2av, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12152av extends FilterInputStream implements Iterable<C2Y2> {
    public final C12182az A00;

    public C12152av(C12182az c12182az, byte[] bArr) {
        super(new ByteArrayInputStream(bArr));
        this.A00 = c12182az;
    }

    public final <T extends C2Y2> T A00() throws C12112ag {
        try {
            C12182az c12182az = this.A00;
            C2ar<?> c2arA01 = c12182az.A01(this);
            return (T) c2arA01.A01(c12182az).A00(c2arA01, c12182az.A02(this, c12182az.A00(this)));
        } catch (C12112ag e) {
            throw e;
        } catch (Exception e2) {
            throw new C12112ag("Cannot parse ASN.1 object from stream", e2, C08540qd.A1Z());
        }
    }

    @Override // java.lang.Iterable
    public final Iterator<C2Y2> iterator() {
        return new Iterator<C2Y2>() { // from class: X.2bC
            @Override // java.util.Iterator
            public final boolean hasNext() {
                try {
                    return this.A00.available() > 0;
                } catch (IOException unused) {
                    return false;
                }
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ C2Y2 next() {
                return this.A00.A00();
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw new UnsupportedOperationException("Remove not supported on ASN.1 InputStream iterator");
            }
        };
    }
}

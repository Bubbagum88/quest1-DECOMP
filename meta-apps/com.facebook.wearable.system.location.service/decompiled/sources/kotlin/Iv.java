package kotlin;

import java.security.GeneralSecurityException;
import javax.crypto.Mac;

/* loaded from: classes.dex */
public class Iv extends ThreadLocal<Mac> {
    public final /* synthetic */ C00587h A00;

    public Iv(C00587h c00587h) {
        this.A00 = c00587h;
    }

    @Override // java.lang.ThreadLocal
    public final /* bridge */ /* synthetic */ Mac initialValue() {
        try {
            Iz<C7l, Mac> iz = Iz.A06;
            C00587h c00587h = this.A00;
            Mac A00 = iz.A00(c00587h.A00);
            A00.init(c00587h.A01);
            return A00;
        } catch (GeneralSecurityException e) {
            throw new IllegalStateException(e);
        }
    }
}

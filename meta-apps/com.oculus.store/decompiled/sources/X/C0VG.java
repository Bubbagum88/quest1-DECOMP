package X;

import androidx.media3.common.Timeline;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0VG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VG implements C0WL {
    public int A00;
    public boolean A01;
    public final C05520Nb A02;
    public final List<C0PM> A04 = new ArrayList();
    public final Object A03 = new Object();

    public C0VG(InterfaceC05550Ne interfaceC05550Ne, boolean z) {
        this.A02 = new C05520Nb(interfaceC05550Ne, z);
    }

    @Override // X.C0WL
    public final Timeline AA6() {
        return this.A02.A01;
    }

    @Override // X.C0WL
    public final Object AAI() {
        return this.A03;
    }
}

package X;

import android.content.Context;
import android.content.ServiceConnection;
import androidx.room.IMultiInstanceInvalidationCallback;
import androidx.room.IMultiInstanceInvalidationService;
import androidx.room.MultiInstanceInvalidationClient$invalidationCallback$1;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1jR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33851jR {
    public int A00;
    public IMultiInstanceInvalidationService A01;
    public final Context A02;
    public final ServiceConnection A03;
    public final IMultiInstanceInvalidationCallback A04;
    public final C33871jT A05;
    public final C33931je A06;
    public final AtomicBoolean A07;
    public final InterfaceC11790fN A08;
    public final InterfaceC20580x9<Set<String>> A09;

    public C33851jR(Context context, C33871jT c33871jT) {
        this.A05 = c33871jT;
        this.A02 = context.getApplicationContext();
        InterfaceC11790fN interfaceC11790fN = c33871jT.A02.A06;
        if (interfaceC11790fN == null) {
            C12060fs.A0a("coroutineScope");
            throw C008403u.createAndThrow();
        }
        this.A08 = interfaceC11790fN;
        this.A07 = AnonymousClass000.A11(true);
        this.A09 = new C34031jt(C1VU.A00, 0, 0);
        this.A06 = new C33931je(this, c33871jT.A09);
        this.A04 = new MultiInstanceInvalidationClient$invalidationCallback$1(this);
        this.A03 = new ServiceConnectionC34281kN(this, 0);
    }
}

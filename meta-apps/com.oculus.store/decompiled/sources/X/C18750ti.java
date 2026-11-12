package X;

import android.os.RemoteException;
import android.util.Log;
import androidx.room.IMultiInstanceInvalidationService;
import androidx.room.TriggerBasedInvalidationTracker;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0ti, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18750ti extends C2CF implements C1Hd {
    public final int $t;

    /* JADX WARN: Illegal instructions before constructor call */
    public C18750ti(Object obj, int i) {
        Class cls;
        String str;
        String str2;
        this.$t = i;
        switch (i) {
            case 0:
            case 1:
                cls = C46322Kj.class;
                str = "updateEnabledCallbacks()V";
                str2 = "updateEnabledCallbacks";
                break;
            case 2:
                cls = C1i7.class;
                str = "onClosed()V";
                str2 = "onClosed";
                break;
            case 3:
                cls = C25871Lj.class;
                str = "isSupported()Z";
                str2 = "isSupported";
                break;
            case 4:
                cls = C31561fJ.class;
                str = "areControllersSoldSeparately()Z";
                str2 = "areControllersSoldSeparately";
                break;
            default:
                cls = C0OQ.class;
                str = "consumeIsRenderCancel()Z";
                str2 = "consumeIsRenderCancel";
                break;
        }
        super(cls, obj, str2, str, 0, 0);
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ Object ABD() {
        boolean zA0E;
        switch (this.$t) {
            case 2:
                C1i7 c1i7 = (C1i7) this.receiver;
                InterfaceC11790fN interfaceC11790fN = c1i7.A06;
                if (interfaceC11790fN == null) {
                    C12060fs.A0a("coroutineScope");
                    throw C008403u.createAndThrow();
                }
                AbstractC11960fg.A02(interfaceC11790fN);
                C33851jR c33851jR = c1i7.A03().A01;
                if (c33851jR != null && c33851jR.A07.compareAndSet(false, true)) {
                    C33871jT c33871jT = c33851jR.A05;
                    C33931je c33931je = c33851jR.A06;
                    C12060fs.A0P(c33931je, 0);
                    ReentrantLock reentrantLock = c33871jT.A06;
                    reentrantLock.lock();
                    try {
                        C33961jj c33961jjRemove = c33871jT.A05.remove(c33931je);
                        if (c33961jjRemove != null) {
                            TriggerBasedInvalidationTracker triggerBasedInvalidationTracker = c33871jT.A03;
                            if (triggerBasedInvalidationTracker.A01.A01(c33961jjRemove.A02)) {
                                AnonymousClass130 anonymousClass130 = new AnonymousClass130(c33871jT, null, 0);
                                Thread.interrupted();
                                AbstractC31811fm.A00(C31781fj.A00, new C223712k((InterfaceC17170qF) null, anonymousClass130, (InterfaceC17170qF<? super C223712k>) 7));
                            }
                        }
                        try {
                            IMultiInstanceInvalidationService iMultiInstanceInvalidationService = c33851jR.A01;
                            if (iMultiInstanceInvalidationService != null) {
                                iMultiInstanceInvalidationService.ANk(c33851jR.A04, c33851jR.A00);
                            }
                        } catch (RemoteException e) {
                            Log.w("ROOM", "Cannot unregister multi-instance invalidation callback", e);
                        }
                        c33851jR.A02.unbindService(c33851jR.A03);
                    } finally {
                        reentrantLock.unlock();
                    }
                }
                C33311iT c33311iT = c1i7.A02;
                if (c33311iT == null) {
                    C12060fs.A0a("connectionManager");
                    throw C008403u.createAndThrow();
                }
                c33311iT.A05.close();
                InterfaceC34381kX interfaceC34381kX = c33311iT.A06;
                if (interfaceC34381kX != null) {
                    interfaceC34381kX.close();
                }
                return C2RN.A00;
            case 3:
                zA0E = ((C25871Lj) this.receiver).A00;
                break;
            case 4:
                zA0E = ((C1WJ) AnonymousClass001.A0Y(AbstractC220410t.A0L)).A0E("oculus_store:controllers_sold_separately");
                break;
            case 5:
                C0OQ c0oq = (C0OQ) this.receiver;
                zA0E = c0oq.A00;
                c0oq.A00 = false;
                break;
            default:
                C46322Kj.A01((C46322Kj) this.receiver);
                return C2RN.A00;
        }
        return Boolean.valueOf(zA0E);
    }
}

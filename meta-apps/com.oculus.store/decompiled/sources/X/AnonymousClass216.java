package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;
import com.facebook.systrace.Systrace;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.216, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass216 implements AnonymousClass208, InterfaceC25191Hl {
    public final AbstractC05910Op A00;
    public final AnonymousClass218 A01;
    public final CopyOnWriteArrayList<C21E> A02;
    public final RCTModernEventEmitter A03;
    public final CopyOnWriteArrayList<C20N> A04;

    public AnonymousClass216(AbstractC05910Op abstractC05910Op, RCTModernEventEmitter rCTModernEventEmitter) {
        C12060fs.A0P(abstractC05910Op, 0);
        this.A00 = abstractC05910Op;
        this.A03 = rCTModernEventEmitter;
        this.A04 = new CopyOnWriteArrayList<>();
        this.A02 = new CopyOnWriteArrayList<>();
        this.A01 = new AnonymousClass218(this);
        abstractC05910Op.A0C(this);
    }

    public static final void A00(AnonymousClass216 anonymousClass216) {
        final AnonymousClass218 anonymousClass218 = anonymousClass216.A01;
        if (anonymousClass218.A01) {
            return;
        }
        AbstractC05910Op abstractC05910Op = anonymousClass218.A02.A00;
        MessageQueueThread messageQueueThread = abstractC05910Op.A04;
        AbstractC16150o7.A03(messageQueueThread);
        if (messageQueueThread.isOnThread()) {
            anonymousClass218.A00();
            return;
        }
        Runnable runnable = new Runnable() { // from class: X.21D
            public static final String __redex_internal_original_name = "FabricEventDispatcher$ScheduleDispatchFrameCallback$maybeScheduleDispatchOfBatchedEvents$1";

            @Override // java.lang.Runnable
            public final void run() {
                anonymousClass218.A00();
            }
        };
        MessageQueueThread messageQueueThread2 = abstractC05910Op.A04;
        AbstractC16150o7.A03(messageQueueThread2);
        messageQueueThread2.runOnQueue(runnable);
    }

    @Override // X.AnonymousClass208
    public final void A1j(C20N c20n) {
        C12060fs.A0P(c20n, 0);
        this.A04.add(c20n);
    }

    @Override // X.AnonymousClass208
    public final void A42(AnonymousClass215<?> anonymousClass215) {
        C12060fs.A0P(anonymousClass215, 0);
        Iterator<C20N> it = this.A04.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            it.next().AEG(anonymousClass215);
        }
        if (anonymousClass215.A08()) {
            Systrace.A02(8192L, AbstractC10410d4.A0O("FabricEventDispatcher.dispatchSynchronous('", anonymousClass215.A06(), "')"));
            try {
                FabricUIManager fabricUIManagerA03 = C1HA.A03(this.A00);
                if (fabricUIManagerA03 != null) {
                    fabricUIManagerA03.receiveEvent(anonymousClass215.A00, anonymousClass215.A01, anonymousClass215.A06(), anonymousClass215.A07(), anonymousClass215.A05(), anonymousClass215.A04(), true, anonymousClass215.A02);
                } else {
                    ReactSoftExceptionLogger.A00("FabricEventDispatcher", new IllegalStateException("Fabric UIManager expected to implement SynchronousEventReceiver."));
                }
            } finally {
                Systrace.A01(8192L);
            }
        } else {
            anonymousClass215.A0B(this.A03);
        }
        anonymousClass215.A0A();
        A00(this);
    }

    @Override // X.AnonymousClass208
    public final void AKL(C20N c20n) {
        C12060fs.A0P(c20n, 0);
        this.A04.remove(c20n);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        this.A01.A00 = true;
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        this.A01.A00 = true;
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        A00(this);
        this.A01.A00 = false;
    }
}

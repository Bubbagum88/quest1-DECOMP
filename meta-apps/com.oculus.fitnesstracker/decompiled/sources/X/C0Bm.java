package X;

import android.os.SystemClock;
import android.view.View;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import com.facebook.systrace.Systrace;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ConcurrentLinkedQueue;

/* renamed from: X.0Bm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Bm {
    public final C0IF A04;
    public final C03130Pu A08;
    public final ConcurrentLinkedQueue A07 = new ConcurrentLinkedQueue();
    public final ConcurrentLinkedQueue A05 = new ConcurrentLinkedQueue();
    public final ConcurrentLinkedQueue A06 = new ConcurrentLinkedQueue();
    public boolean A03 = false;
    public int A00 = 0;
    public long A01 = 0;
    public long A02 = 0;

    public static void A01(C0Bm c0Bm, MountItem mountItem) {
        C0IF c0if = c0Bm.A04;
        C0SI A02 = c0if.A02(mountItem.getSurfaceId());
        if (A02 == null || A02.A0C || !(!A02.A0D)) {
            mountItem.execute(c0if);
            return;
        }
        if (FabricUIManager.ENABLE_FABRIC_LOGS) {
            C0GF.A08("MountItemDispatcher", "executeOrEnqueue: Item execution delayed, surface %s is not ready yet", AnonymousClass000.A1b(mountItem.getSurfaceId()));
        }
        c0if.A02(mountItem.getSurfaceId()).A08.add(mountItem);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A03() {
        boolean z;
        C0SI A02;
        View view;
        Throwable A0J;
        if (this.A03) {
            return;
        }
        try {
            if (this.A00 == 0) {
                this.A01 = 0L;
            }
            this.A02 = SystemClock.uptimeMillis();
            ConcurrentLinkedQueue concurrentLinkedQueue = this.A07;
            List<AbstractC03110Pp> A00 = A00(concurrentLinkedQueue);
            List<MountItem> A002 = A00(this.A05);
            if (A002 == null && A00 == null) {
                z = false;
            } else {
                if (A00 != null) {
                    Systrace.A03(8192L, "FabricUIManager::mountViews viewCommandMountItems");
                    for (AbstractC03110Pp abstractC03110Pp : A00) {
                        if (FabricUIManager.ENABLE_FABRIC_LOGS) {
                            A02(abstractC03110Pp, "dispatchMountItems: Executing viewCommandMountItem");
                        }
                        try {
                            A01(this, abstractC03110Pp);
                        } catch (C06740gD e) {
                            if (abstractC03110Pp.A00 == 0) {
                                abstractC03110Pp.A00 = 1;
                                concurrentLinkedQueue.add(abstractC03110Pp);
                            } else {
                                A0J = new C06700g2(AnonymousClass000.A0P(abstractC03110Pp.toString(), AnonymousClass000.A0g("Caught exception executing ViewCommand: ")), e);
                                ReactSoftExceptionLogger.logSoftException("MountItemDispatcher", A0J);
                            }
                        } catch (Throwable th) {
                            A0J = AnonymousClass001.A0J(AnonymousClass000.A0P(abstractC03110Pp.toString(), AnonymousClass000.A0g("Caught exception executing ViewCommand: ")), th);
                            ReactSoftExceptionLogger.logSoftException("MountItemDispatcher", A0J);
                        }
                    }
                    Systrace.A02(8192L);
                }
                List A003 = A00(this.A06);
                if (A003 != null) {
                    Systrace.A03(8192L, "FabricUIManager::mountViews preMountItems");
                    Iterator it = A003.iterator();
                    while (it.hasNext()) {
                        A01(this, (C0Pn) it.next());
                    }
                    Systrace.A02(8192L);
                }
                if (A002 != null) {
                    Systrace.A03(8192L, "FabricUIManager::mountViews mountItems to execute");
                    long uptimeMillis = SystemClock.uptimeMillis();
                    for (MountItem mountItem : A002) {
                        if (FabricUIManager.ENABLE_FABRIC_LOGS) {
                            A02(mountItem, "dispatchMountItems: Executing mountItem");
                        }
                        try {
                            A01(this, mountItem);
                        } catch (Throwable th2) {
                            C0GF.A07("MountItemDispatcher", "dispatchMountItems: caught exception, displaying mount state", th2);
                            Iterator it2 = A002.iterator();
                            while (it2.hasNext()) {
                                A02((MountItem) it2.next(), "dispatchMountItems: mountItem");
                            }
                            if (mountItem.getSurfaceId() != -1 && (A02 = this.A04.A02(mountItem.getSurfaceId())) != null) {
                                C0GF.A08("SurfaceMountingManager", "Views created for surface {%d}:", AnonymousClass000.A1b(A02.A09));
                                Iterator A0n = AnonymousClass000.A0n(A02.A07);
                                while (A0n.hasNext()) {
                                    C0Q4 c0q4 = (C0Q4) A0n.next();
                                    InterfaceC01130Be interfaceC01130Be = c0q4.A06;
                                    Integer num = null;
                                    String name = interfaceC01130Be != null ? interfaceC01130Be.getName() : null;
                                    View view2 = c0q4.A05;
                                    if (view2 != null && (view = (View) view2.getParent()) != null) {
                                        num = Integer.valueOf(view.getId());
                                    }
                                    C0GF.A08("SurfaceMountingManager", "<%s id=%d parentTag=%s isRoot=%b />", name, Integer.valueOf(c0q4.A04), num, Boolean.valueOf(c0q4.A07));
                                }
                            }
                            Throwable th3 = th2;
                            do {
                                th3 = th3.getCause();
                            } while (th3 != null);
                            throw th2;
                        }
                    }
                    this.A01 += SystemClock.uptimeMillis() - uptimeMillis;
                }
                Systrace.A02(8192L);
                z = true;
            }
            this.A03 = false;
            FabricUIManager fabricUIManager = this.A08.A00;
            Iterator it3 = fabricUIManager.mListeners.iterator();
            while (it3.hasNext()) {
                ((InterfaceC06750gH) it3.next()).A27(fabricUIManager);
            }
            int i = this.A00;
            if (i < 10 && z) {
                if (i > 2) {
                    ReactSoftExceptionLogger.logSoftException("MountItemDispatcher", new C06700g2(C000200j.A07(i, "Re-dispatched ", " times. This indicates setState (?) is likely being called too many times during mounting.")));
                }
                this.A00++;
                A03();
            }
            this.A00 = 0;
        } finally {
        }
    }

    public C0Bm(C03130Pu c03130Pu, C0IF c0if) {
        this.A04 = c0if;
        this.A08 = c03130Pu;
    }

    public static List A00(ConcurrentLinkedQueue concurrentLinkedQueue) {
        if (!concurrentLinkedQueue.isEmpty()) {
            ArrayList A0i = AnonymousClass000.A0i();
            do {
                Object poll = concurrentLinkedQueue.poll();
                if (poll != null) {
                    A0i.add(poll);
                }
            } while (!concurrentLinkedQueue.isEmpty());
            if (A0i.size() != 0) {
                return A0i;
            }
        }
        return null;
    }

    public static void A02(MountItem mountItem, String str) {
        for (String str2 : mountItem.toString().split("\n")) {
            C0GF.A05("MountItemDispatcher", C000200j.A0H(str, ": ", str2));
        }
    }
}

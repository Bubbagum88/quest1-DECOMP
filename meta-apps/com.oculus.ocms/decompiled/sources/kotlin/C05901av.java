package kotlin;

import com.oculus.appmanager.installer.notification.InstallerNotificationManager;
import com.oculus.libraryapi.dumper.OVRLibraryDumperPlugin;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\u001aU\u0010\u0004\u001a\u0002H\u0005\"\u0004\b\u0000\u0010\u00052\u0006\u0010\u0006\u001a\u00020\u00072'\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00050\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rH\u0086@ø\u0001\u0000\u0082\u0002\n\n\b\b\u0001\u0012\u0002\u0010\u0002 \u0001¢\u0006\u0002\u0010\u000e\u001a[\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u00050\u0010\"\u0004\b\u0000\u0010\u0005*\u00020\n2\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\u0011\u001a\u00020\u00122'\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00050\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rø\u0001\u0000¢\u0006\u0002\u0010\u0013\u001aF\u0010\u0014\u001a\u0002H\u0005\"\u0004\b\u0000\u0010\u0005*\u00020\u00152)\b\b\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00050\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rH\u0086Jø\u0001\u0000¢\u0006\u0002\u0010\u0016\u001aO\u0010\u0017\u001a\u00020\u0018*\u00020\n2\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\u0011\u001a\u00020\u00122'\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00190\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rø\u0001\u0000¢\u0006\u0002\u0010\u001a\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0003\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001b"}, d2 = {"RESUMED", "", "SUSPENDED", "UNDECIDED", "withContext", "T", "context", "Lkotlin/coroutines/CoroutineContext;", "block", "Lkotlin/Function2;", "Lkotlinx/coroutines/CoroutineScope;", "Lkotlin/coroutines/Continuation;", "", "Lkotlin/ExtensionFunctionType;", "(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", OVRLibraryDumperPlugin.OPT_UNINSTALL_ASYNC, "Lkotlinx/coroutines/Deferred;", "start", "Lkotlinx/coroutines/CoroutineStart;", "(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;)Lkotlinx/coroutines/Deferred;", "invoke", "Lkotlinx/coroutines/CoroutineDispatcher;", "(Lkotlinx/coroutines/CoroutineDispatcher;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", InstallerNotificationManager.LAUNCH_CTA, "Lkotlinx/coroutines/Job;", "", "(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;)Lkotlinx/coroutines/Job;", "kotlinx-coroutines-core"}, k = 5, mv = {1, 6, 0}, xi = 48, xs = "kotlinx/coroutines/BuildersKt")
/* renamed from: X.1av, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C05901av {
    public static /* synthetic */ C1cU A01(C0a6 c0a6, C0IB c0ib, C1SU c1su, int i) {
        if ((i & 1) != 0) {
            c0a6 = C01410Iu.A00;
        }
        EnumC05911aw enumC05911aw = (i & 2) != 0 ? EnumC05911aw.DEFAULT : null;
        C0a6 c0a6A01 = C05891au.A01(c0a6, c1su);
        C1cU c05951bb = enumC05911aw.isLazy() ? new C05951bb(c0a6A01, c0ib) : new C05941bD(c0a6A01, true);
        enumC05911aw.invoke(c0ib, c05951bb, c05951bb);
        return c05951bb;
    }

    public static /* synthetic */ C1b6 A02(C0IB c0ib, C1SU c1su) {
        C01410Iu c01410Iu = C01410Iu.A00;
        EnumC05911aw enumC05911aw = EnumC05911aw.DEFAULT;
        C0a6 c0a6A01 = C05891au.A01(c01410Iu, c1su);
        C1b6 c05991bg = enumC05911aw.isLazy() ? new C05991bg(c0a6A01, c0ib) : new C06151ch(c0a6A01, true);
        enumC05911aw.invoke(c0ib, c05991bg, c05991bg);
        return c05991bg;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/0a6;LX/0IB<-LX/1SU;-LX/0aC<-TT;>;+Ljava/lang/Object;>;LX/0aC<-TT;>;)Ljava/lang/Object; */
    @Nullable
    public static final Object A00(@NotNull InterfaceC03180aC interfaceC03180aC, @NotNull C0a6 c0a6, @NotNull C0IB c0ib) throws Throwable {
        C0a6 c0a6A2m = interfaceC03180aC.getA02();
        C0a6 c0a6A58 = !C04780kz.A1Z(c0a6.A2U(false, new C06301d5())) ? c0a6A2m.A58(c0a6) : C05891au.A00(c0a6A2m, c0a6, false);
        C1b6 c1b6A12 = C04790l0.A12(c0a6A58);
        if (c1b6A12 != null && !c1b6A12.A43()) {
            throw c1b6A12.A2l();
        }
        if (c0a6A58 == c0a6A2m) {
            C1b4 c1b4 = new C1b4(interfaceC03180aC, c0a6A58);
            return C1bB.A00(c1b4, c0ib, c1b4);
        }
        C01420Ix c01420Ix = C0AO.A00;
        if (C0Z0.A0C(c0a6A58.A2X(c01420Ix), c0a6A2m.A2X(c01420Ix))) {
            C05921ax c05921ax = new C05921ax(interfaceC03180aC, c0a6A58);
            Object objA00 = C1c6.A00(null, c0a6A58);
            try {
                return C1bB.A00(c05921ax, c0ib, c05921ax);
            } finally {
                C1c6.A01(objA00, c0a6A58);
            }
        }
        C05931ay c05931ay = new C05931ay(interfaceC03180aC, c0a6A58);
        try {
            C1b2.A00(C03310ae.A00, C03150a2.A01(C03150a2.A00(c05931ay, c05931ay, c0ib)));
            do {
                int i = c05931ay._decision;
                if (i != 0) {
                    if (i != 2) {
                        throw C04780kz.A0j("Already suspended");
                    }
                    Object objA002 = C1cc.A00(c05931ay.A0C());
                    if (objA002 instanceof C06051bm) {
                        throw ((C06051bm) objA002).A00;
                    }
                    return objA002;
                }
            } while (!C05931ay.A00.compareAndSet(c05931ay, 0, 1));
            return EnumC03160a3.COROUTINE_SUSPENDED;
        } catch (Throwable th) {
            C04790l0.A1I(th, c05931ay);
            throw th;
        }
    }
}

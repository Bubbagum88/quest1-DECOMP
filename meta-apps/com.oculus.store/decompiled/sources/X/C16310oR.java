package X;

import android.content.res.Resources;
import android.graphics.Path;
import android.graphics.RenderNode;
import android.net.Uri;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.SystemClock;
import android.text.Layout;
import android.text.StaticLayout;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.metacam.common.logging.CastStartEntrypoint;
import com.oculus.metacam.common.logging.RemoteSurfaceType;
import com.oculus.metacam.common.logging.StoppedReason;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.regex.Pattern;

/* renamed from: X.0oR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16310oR extends AbstractC29511bZ implements C1Hd {
    public final int $t;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C16310oR(int i) {
        super(0);
        this.$t = i;
    }

    public static InterfaceC16980pn A00(Integer num, int i) {
        return AbstractC36071nI.A00(num, new C16310oR(i));
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ Object ABD() {
        int identifier;
        try {
            switch (this.$t) {
                case 0:
                    return Integer.valueOf(AbstractC17450qp.A01.A02(2147418112) + FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT);
                case 1:
                case 40:
                default:
                    return null;
                case 2:
                    ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor(new ThreadFactoryC015206s("VideoInFlightRequestDiagnostics", 10));
                    C12060fs.A0L(executorServiceNewSingleThreadExecutor);
                    return executorServiceNewSingleThreadExecutor;
                case 3:
                    return C2RN.A00;
                case 4:
                    HandlerThread handlerThread = new HandlerThread("FrescoAnimationWorker");
                    handlerThread.start();
                    return new Handler(handlerThread.getLooper());
                case 5:
                    C2O1<? super String, ? extends Uri> c2o1 = AbstractC08170Xp.A00;
                    return null;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    return new C39591tu();
                case 7:
                    return Pattern.compile("[-/ ]");
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    return new C24421Ca(12);
                case 9:
                    return C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0H);
                case 10:
                    return C1Dc.A00(C24711Do.A00(), AbstractC220410t.A10);
                case 11:
                    AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
                    return AbstractC32241gW.A00(ExecutorC32081gG.A01);
                case 12:
                case 15:
                    return Boolean.valueOf((System.currentTimeMillis() / 1000) - 1793448173 < 1209600);
                case 13:
                    return new ConcurrentLinkedQueue();
                case 14:
                    return Collections.newSetFromMap(new ConcurrentHashMap());
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    return AbstractC24151Ay.A00();
                case 17:
                case 34:
                case 36:
                case 38:
                case 42:
                    return false;
                case 18:
                    return new Handler(Looper.getMainLooper());
                case 19:
                    C12230gM[] c12230gMArr = new C12230gM[54];
                    System.arraycopy(new C12230gM[]{new C12230gM(29, "KeyA"), new C12230gM(30, "KeyB"), new C12230gM(31, "KeyC"), new C12230gM(32, "KeyD"), new C12230gM(33, "KeyE"), new C12230gM(34, "KeyF"), new C12230gM(35, "KeyG"), new C12230gM(36, "KeyH"), new C12230gM(37, "KeyI"), new C12230gM(38, "KeyJ"), new C12230gM(39, "KeyK"), new C12230gM(40, "KeyL"), new C12230gM(41, "KeyM"), new C12230gM(42, "KeyN"), new C12230gM(43, "KeyO"), new C12230gM(44, "KeyP"), new C12230gM(45, "KeyQ"), new C12230gM(46, "KeyR"), new C12230gM(47, "KeyS"), new C12230gM(48, "KeyT"), new C12230gM(49, "KeyU"), new C12230gM(50, "KeyV"), new C12230gM(51, "KeyW"), new C12230gM(52, "KeyX"), new C12230gM(53, "KeyY"), new C12230gM(54, "KeyZ"), new C12230gM(7, "Digit0")}, 0, c12230gMArr, 0, 27);
                    System.arraycopy(new C12230gM[]{new C12230gM(8, "Digit1"), new C12230gM(9, "Digit2"), new C12230gM(10, "Digit3"), new C12230gM(11, "Digit4"), new C12230gM(12, "Digit5"), new C12230gM(13, "Digit6"), new C12230gM(14, "Digit7"), new C12230gM(15, "Digit8"), new C12230gM(16, "Digit9"), new C12230gM(66, "Enter"), new C12230gM(62, "Space"), new C12230gM(61, "Tab"), new C12230gM(67, "Backspace"), new C12230gM(111, "Escape"), new C12230gM(59, "ShiftLeft"), new C12230gM(60, "ShiftRight"), new C12230gM(113, "ControlLeft"), new C12230gM(114, "ControlRight"), new C12230gM(57, "AltLeft"), new C12230gM(58, "AltRight"), new C12230gM(117, "MetaLeft"), new C12230gM(118, "MetaRight"), new C12230gM(19, "ArrowUp"), new C12230gM(20, "ArrowDown"), new C12230gM(21, "ArrowLeft"), new C12230gM(22, "ArrowRight"), new C12230gM(23, "Enter")}, 0, c12230gMArr, 27, 27);
                    return AbstractC13750jS.A01(c12230gMArr);
                case 20:
                    return AbstractC13750jS.A01(new C12230gM(66, "Enter"), new C12230gM(23, "Enter"), new C12230gM(62, " "), new C12230gM(61, "Tab"), new C12230gM(67, "Backspace"), new C12230gM(111, "Escape"), new C12230gM(59, "Shift"), new C12230gM(60, "Shift"), new C12230gM(113, "Control"), new C12230gM(114, "Control"), new C12230gM(57, "Alt"), new C12230gM(58, "Alt"), new C12230gM(117, "Meta"), new C12230gM(118, "Meta"), new C12230gM(19, "ArrowUp"), new C12230gM(20, "ArrowDown"), new C12230gM(21, "ArrowLeft"), new C12230gM(22, "ArrowRight"));
                case 21:
                    return Layout.class.getMethod("computeDrawingBoundingBox", new Class[0]);
                case 22:
                    return StaticLayout.Builder.class.getMethod("setShiftDrawingOffsetForStartOverhang", Boolean.TYPE);
                case 23:
                    return StaticLayout.Builder.class.getMethod("setUseBoundsForWidth", Boolean.TYPE);
                case 24:
                    return AbstractC16770pN.A00;
                case 25:
                    return AbstractC16780pO.A00;
                case 26:
                    return AbstractC16690pF.A00;
                case 27:
                    return AbstractC16730pJ.A00;
                case 28:
                    return AbstractC16700pG.A00;
                case 29:
                    return AbstractC16740pK.A00;
                case 30:
                    return AbstractC16680pE.A00;
                case InbandTelemetryBweEstimate.PRIME /* 31 */:
                    return AbstractC16670pD.A00;
                case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                    return AbstractC16720pI.A00;
                case 33:
                    Resources system = Resources.getSystem();
                    try {
                        identifier = system.getIdentifier("config_screenBrightnessSettingMaximum", "integer", "android");
                    } catch (RuntimeException unused) {
                    }
                    int integer = identifier != 0 ? system.getInteger(identifier) : -1;
                    return Integer.valueOf(integer);
                case 35:
                    return Long.valueOf(SystemClock.uptimeMillis());
                case 37:
                    return "";
                case 39:
                    return Long.valueOf(SystemClock.elapsedRealtime());
                case 41:
                    return -1;
                case 43:
                    return new InterfaceC433125r<Collection<? extends AnonymousClass262<?>>, C433525v>() { // from class: X.25c
                        public final TreeSet<AnonymousClass262<?>> A00 = new TreeSet<>(new Comparator() { // from class: X.0fr
                            @Override // java.util.Comparator
                            public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
                                AnonymousClass262 anonymousClass262 = (AnonymousClass262) obj;
                                AnonymousClass262 anonymousClass2622 = (AnonymousClass262) obj2;
                                C12060fs.A0O(anonymousClass262);
                                C12060fs.A0O(anonymousClass2622);
                                View view = anonymousClass262.A0S;
                                View view2 = anonymousClass2622.A0S;
                                if (view == view2) {
                                    return 0;
                                }
                                Iterator<View> itDescendingIterator = anonymousClass262.A0Z.descendingIterator();
                                Iterator<View> itDescendingIterator2 = anonymousClass2622.A0Z.descendingIterator();
                                ViewGroup viewGroup = null;
                                ViewGroup viewGroup2 = null;
                                View next = null;
                                while (itDescendingIterator.hasNext() && itDescendingIterator2.hasNext()) {
                                    View next2 = itDescendingIterator.next();
                                    viewGroup2 = next2 instanceof ViewGroup ? (ViewGroup) next2 : null;
                                    next = itDescendingIterator2.next();
                                    if (!(next instanceof ViewGroup)) {
                                        next = null;
                                    }
                                    if (viewGroup2 != next) {
                                        break;
                                    }
                                    viewGroup = viewGroup2;
                                }
                                if (viewGroup == null) {
                                    return 0;
                                }
                                if (viewGroup == view) {
                                    return 1;
                                }
                                if (viewGroup == view2) {
                                    return -1;
                                }
                                int childCount = viewGroup.getChildCount();
                                for (int i = 0; i < childCount; i++) {
                                    View childAt = viewGroup.getChildAt(i);
                                    if (childAt == viewGroup2) {
                                        return -1;
                                    }
                                    if (childAt == next) {
                                        return 1;
                                    }
                                }
                                return 0;
                            }
                        });

                        @Override // X.InterfaceC433125r
                        public final /* bridge */ /* synthetic */ void ACE(Collection<? extends AnonymousClass262<?>> collection) {
                            Collection<? extends AnonymousClass262<?>> collection2 = collection;
                            C12060fs.A0P(collection2, 0);
                            TreeSet<AnonymousClass262<?>> treeSet = this.A00;
                            treeSet.clear();
                            for (AnonymousClass262<?> anonymousClass262 : collection2) {
                                if (anonymousClass262.A0J) {
                                    treeSet.add(anonymousClass262);
                                }
                            }
                        }

                        @Override // X.InterfaceC433125r
                        public final void AFD() {
                            Iterator<AnonymousClass262<?>> it = this.A00.iterator();
                            while (it.hasNext()) {
                                it.next().A0U.A02();
                            }
                        }

                        @Override // X.InterfaceC433125r
                        public final void AHs() {
                            Iterator<AnonymousClass262<?>> it = this.A00.iterator();
                            while (it.hasNext()) {
                                it.next().A0U.A03();
                            }
                        }

                        @Override // X.InterfaceC433125r
                        public final /* bridge */ /* synthetic */ void AKY(C433525v c433525v) {
                            C12060fs.A0P(c433525v, 0);
                            Iterator<AnonymousClass262<?>> it = this.A00.iterator();
                            while (it.hasNext()) {
                                InterfaceC433125r interfaceC433125r = (InterfaceC433125r) it.next().A0U.A01.get();
                                if (interfaceC433125r != null) {
                                    interfaceC433125r.AKY(c433525v);
                                }
                            }
                        }
                    };
                case 44:
                    return new InterfaceC433125r<C26S, C433525v>() { // from class: X.263
                        public float A00;
                        public int A01;
                        public final RenderNode A04 = new RenderNode("StereoViewDelegateLeftEye");
                        public final RenderNode A05 = new RenderNode("StereoViewDelegateRightEye");
                        public boolean A02 = true;
                        public final Path A03 = AnonymousClass000.A0F();

                        public static float A00(float f, float f2, float f3) {
                            return Math.max(0.0f, f3 - ((float) Math.sqrt(f2 - (f * f))));
                        }

                        @Override // X.InterfaceC433125r
                        public final /* bridge */ /* synthetic */ void ACE(C26S c26s) {
                            C26S c26s2 = c26s;
                            C12060fs.A0P(c26s2, 0);
                            this.A01 = c26s2.A01;
                            this.A02 = c26s2.A03;
                            this.A00 = c26s2.A00;
                            c26s2.A02.ABF(this.A04, this.A05);
                        }

                        @Override // X.InterfaceC433125r
                        public final /* bridge */ void AFD() {
                        }

                        @Override // X.InterfaceC433125r
                        public final /* bridge */ void AHs() {
                        }

                        /* JADX WARN: Removed duplicated region for block: B:105:0x0220 A[PHI: r14 r15 r16
  0x0220: PHI (r14v11 float) = (r14v13 float), (r14v14 float) binds: [B:58:0x010a, B:55:0x0105] A[DONT_GENERATE, DONT_INLINE]
  0x0220: PHI (r15v4 float) = (r15v6 float), (r15v7 float) binds: [B:58:0x010a, B:55:0x0105] A[DONT_GENERATE, DONT_INLINE]
  0x0220: PHI (r16v4 float) = (r16v6 float), (r16v7 float) binds: [B:58:0x010a, B:55:0x0105] A[DONT_GENERATE, DONT_INLINE]] */
                        /* JADX WARN: Removed duplicated region for block: B:106:0x0223 A[PHI: r16
  0x0223: PHI (r16v8 float) = (r16v3 float), (r16v9 float) binds: [B:51:0x00ff, B:48:0x00f9] A[DONT_GENERATE, DONT_INLINE]] */
                        /* JADX WARN: Removed duplicated region for block: B:107:0x0226 A[PHI: r18
  0x0226: PHI (r18v2 float) = (r18v0 float), (r18v3 float) binds: [B:44:0x00f1, B:41:0x00eb] A[DONT_GENERATE, DONT_INLINE]] */
                        /* JADX WARN: Removed duplicated region for block: B:42:0x00ed  */
                        /* JADX WARN: Removed duplicated region for block: B:49:0x00fb  */
                        /* JADX WARN: Removed duplicated region for block: B:56:0x0107 A[PHI: r15 r16
  0x0107: PHI (r15v6 float) = (r15v3 float), (r15v7 float) binds: [B:53:0x0102, B:55:0x0105] A[DONT_GENERATE, DONT_INLINE]
  0x0107: PHI (r16v6 float) = (r16v3 float), (r16v7 float) binds: [B:53:0x0102, B:55:0x0105] A[DONT_GENERATE, DONT_INLINE]] */
                        /* JADX WARN: Removed duplicated region for block: B:63:0x0112  */
                        @Override // X.InterfaceC433125r
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final /* bridge */ /* synthetic */ void AKY(X.C433525v r25) {
                            /*
                                Method dump skipped, instructions count: 716
                                To view this dump add '--comments-level debug' option
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass263.AKY(java.lang.Object):void");
                        }
                    };
                case 45:
                    return new InterfaceC433125r<AnonymousClass262<?>, C433525v>() { // from class: X.26A
                        public C431725d<C26S, C433525v, AnonymousClass263> A00;
                        public final C26S A01;
                        public final C26F A02 = new C26F(null, null, null, null, null, 0.0f, 31);

                        {
                            C16260oM c16260oM = new C16260oM(15);
                            C26S c26s = new C26S();
                            c26s.A01 = 0;
                            c26s.A03 = true;
                            c26s.A00 = 0.0f;
                            c26s.A02 = c16260oM;
                            this.A01 = c26s;
                        }

                        @Override // X.InterfaceC433125r
                        public final /* bridge */ /* synthetic */ void ACE(AnonymousClass262<?> anonymousClass262) {
                            C431725d<C26S, C433525v, AnonymousClass263> c431725d;
                            AnonymousClass262<?> anonymousClass2622 = anonymousClass262;
                            C12060fs.A0P(anonymousClass2622, 0);
                            C26F c26f = anonymousClass2622.A0X;
                            C26F c26f2 = this.A02;
                            c26f2.A04.set(c26f.A04);
                            c26f2.A02.set(c26f.A02);
                            c26f2.A03.set(c26f.A03);
                            c26f2.A01.set(c26f.A01);
                            C24K c24k = anonymousClass2622.A0V;
                            c26f2.A00 = (c24k.A02 != C1VU.A00 || (anonymousClass2622.A0I && !c24k.A05)) ? c26f.A00 : 1.0f;
                            this.A00 = anonymousClass2622.A0T;
                            C26S c26s = this.A01;
                            if (!anonymousClass2622.A0C(c26s) || (c431725d = this.A00) == null) {
                                return;
                            }
                            C431725d.A01(c431725d, c26s);
                        }

                        @Override // X.InterfaceC433125r
                        public final void AFD() {
                            C431725d<C26S, C433525v, AnonymousClass263> c431725d = this.A00;
                            if (c431725d != null) {
                                c431725d.A02();
                            }
                        }

                        @Override // X.InterfaceC433125r
                        public final void AHs() {
                            C431725d<C26S, C433525v, AnonymousClass263> c431725d = this.A00;
                            if (c431725d != null) {
                                c431725d.A03();
                            }
                        }

                        @Override // X.InterfaceC433125r
                        public final /* bridge */ /* synthetic */ void AKY(C433525v c433525v) {
                            InterfaceC433125r interfaceC433125r;
                            C433525v c433525v2 = c433525v;
                            C12060fs.A0P(c433525v2, 0);
                            c433525v2.A03 = this.A02;
                            C431725d<C26S, C433525v, AnonymousClass263> c431725d = this.A00;
                            if (c431725d != null && (interfaceC433125r = (InterfaceC433125r) c431725d.A01.get()) != null) {
                                interfaceC433125r.AKY(c433525v2);
                            }
                            c433525v2.A03 = null;
                        }
                    };
                case 46:
                    return true;
                case 47:
                    CastStartEntrypoint[] castStartEntrypointArrValues = CastStartEntrypoint.values();
                    C12060fs.A0P(castStartEntrypointArrValues, 1);
                    return new C46202Js("com.oculus.metacam.common.logging.CastStartEntrypoint", castStartEntrypointArrValues);
                case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                    RemoteSurfaceType[] remoteSurfaceTypeArrValues = RemoteSurfaceType.values();
                    C12060fs.A0P(remoteSurfaceTypeArrValues, 1);
                    return new C46202Js("com.oculus.metacam.common.logging.RemoteSurfaceType", remoteSurfaceTypeArrValues);
                case 49:
                    StoppedReason[] stoppedReasonArrValues = StoppedReason.values();
                    C12060fs.A0P(stoppedReasonArrValues, 1);
                    return new C46202Js("com.oculus.metacam.common.logging.StoppedReason", stoppedReasonArrValues);
            }
        } catch (ReflectiveOperationException unused2) {
            return null;
        }
    }
}

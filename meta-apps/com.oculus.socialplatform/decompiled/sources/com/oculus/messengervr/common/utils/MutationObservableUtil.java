package com.oculus.messengervr.common.utils;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Function;
import kotlin.AbstractC04140jt;
import kotlin.C003905a;
import kotlin.C00990As;
import kotlin.C01410Dj;
import kotlin.C03850jM;
import kotlin.C04130js;
import kotlin.C09g;
import kotlin.C0BH;
import kotlin.C0P1;
import kotlin.C0k3;
import kotlin.C12U;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.InterfaceC067413f;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MutationObservableUtil {
    public static /* synthetic */ void lambda$wrapMutationSingle$1(Object obj) throws Exception {
    }

    public static <T, V> AbstractC04140jt<T> wrapMutationSingle(AbstractC04140jt<V> abstractC04140jt, final C04130js c04130js, final Function<V, AbstractC04140jt<T>> function) {
        final AtomicReference atomicReference = new AtomicReference();
        final C09g<T> A0Q = C12U.A03(new C003905a(abstractC04140jt.A0D(new C13M() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda7
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return function.apply(obj);
            }
        }).A06(), new C13V() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda0
            @Override // kotlin.C13V
            public final void run() {
                MutationObservableUtil.lambda$wrapMutationSingle$0(atomicReference, c04130js);
            }
        })).A0Q();
        AbstractC04140jt<T> A08 = C12U.A05(new AbstractC04140jt<T>(A0Q) { // from class: X.0B2
            public final InterfaceC068113u<? extends T> A00;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
                this.A00.A9R(new C03280iO(interfaceC067813q));
            }

            {
                this.A00 = A0Q;
            }
        }).A08();
        A08.A0G(new C13Q() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A01("MutationObservableUtil", "The createMutationSingle encountered an error running within wrapMutationSingle");
            }
        });
        A0Q.A0U(new C13Q() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MutationObservableUtil.lambda$wrapMutationSingle$3(atomicReference, c04130js, (InterfaceC067413f) obj);
            }
        });
        return A08;
    }

    public static <T> C0k3 wrapMutationSingleToCompletable(AbstractC04140jt<T> abstractC04140jt, final C04130js c04130js, final Function<T, C0k3> function) {
        final AtomicReference atomicReference = new AtomicReference();
        C09g<T> A0Q = C12U.A03(new C003905a(C12U.A00(new C00990As(abstractC04140jt, new C13M() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda6
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return function.apply(obj);
            }
        })).A02(), new C13V() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda1
            @Override // kotlin.C13V
            public final void run() {
                MutationObservableUtil.lambda$wrapMutationSingleToCompletable$4(atomicReference, c04130js);
            }
        })).A0Q();
        C0k3 A00 = C12U.A00(new C01410Dj(C12U.A00(new C0BH(A0Q))));
        A00.A9P(new C03850jM());
        A0Q.A0U(new C13Q() { // from class: com.oculus.messengervr.common.utils.MutationObservableUtil$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MutationObservableUtil.lambda$wrapMutationSingleToCompletable$5(atomicReference, c04130js, (InterfaceC067413f) obj);
            }
        });
        return A00;
    }

    public static /* synthetic */ void lambda$wrapMutationSingle$0(AtomicReference atomicReference, C04130js c04130js) throws Exception {
        InterfaceC067413f interfaceC067413f = (InterfaceC067413f) atomicReference.get();
        if (interfaceC067413f != null) {
            c04130js.A2G(interfaceC067413f);
        }
    }

    public static /* synthetic */ void lambda$wrapMutationSingle$3(AtomicReference atomicReference, C04130js c04130js, InterfaceC067413f interfaceC067413f) throws Exception {
        atomicReference.set(interfaceC067413f);
        c04130js.A1B(interfaceC067413f);
    }

    public static /* synthetic */ void lambda$wrapMutationSingleToCompletable$4(AtomicReference atomicReference, C04130js c04130js) throws Exception {
        InterfaceC067413f interfaceC067413f = (InterfaceC067413f) atomicReference.get();
        if (interfaceC067413f != null) {
            c04130js.A2G(interfaceC067413f);
        }
    }

    public static /* synthetic */ void lambda$wrapMutationSingleToCompletable$5(AtomicReference atomicReference, C04130js c04130js, InterfaceC067413f interfaceC067413f) throws Exception {
        atomicReference.set(interfaceC067413f);
        c04130js.A1B(interfaceC067413f);
    }
}

package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import kotlin.AbstractC04200jz;
import kotlin.C068413x;
import kotlin.C0P1;
import kotlin.C12Z;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Ge;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC068313w;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CommonObservableUtil {
    public static final String TAG = "CommonObservableUtil";

    public static <T> AbstractC04200jz<T[]> decorateArrayObservable(final String str, AbstractC04200jz<T[]> abstractC04200jz) {
        return (AbstractC04200jz) ((AbstractC04200jz) ((AbstractC04200jz) abstractC04200jz.A0S(CommonObservableUtil$$ExternalSyntheticLambda2.INSTANCE)).A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz2) {
                return CommonObservableUtil.decorateArrayObservableWithLogging(str, abstractC04200jz2);
            }
        })).A0S(CommonObservableUtil$$ExternalSyntheticLambda1.INSTANCE);
    }

    public static <T> AbstractC04200jz<T[]> decorateArrayObservableWithLogging(final String str, AbstractC04200jz<T[]> abstractC04200jz) {
        return abstractC04200jz.A0D(new C13V() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda3
            @Override // kotlin.C13V
            public final void run() {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda6
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0E(new C13Q() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommonObservableUtil.lambda$decorateArrayObservableWithLogging$7(str, (C068413x) obj);
            }
        });
    }

    public static AbstractC04200jz<Integer> decorateCountObservable(final String str, AbstractC04200jz<Integer> abstractC04200jz) {
        return abstractC04200jz.A0F(new C13Q() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda7
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0B();
    }

    public static AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>> decorateThreadViewDataObservable(AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>> abstractC04200jz) {
        return (AbstractC04200jz) abstractC04200jz.A0D(new C13V() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.C13V
            public final void run() {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda9
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0E(new C13Q() { // from class: com.oculus.messengervr.fb.CommonObservableUtil$$ExternalSyntheticLambda8
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommonObservableUtil.lambda$decorateThreadViewDataObservable$4((C068413x) obj);
            }
        }).A0S(CommonObservableUtil$$ExternalSyntheticLambda1.INSTANCE);
    }

    public static /* synthetic */ void lambda$decorateArrayObservableWithLogging$6(String str) throws Exception {
    }

    public static /* synthetic */ void lambda$decorateThreadViewDataObservable$2(InterfaceC067413f interfaceC067413f) throws Exception {
    }

    public static /* synthetic */ void lambda$decorateThreadViewDataObservable$3() throws Exception {
    }

    public static <T> AbstractC04200jz<T> toThrottled(AbstractC04200jz<T> abstractC04200jz) {
        return abstractC04200jz.A0M(TimeUnit.MILLISECONDS);
    }

    public static /* synthetic */ void lambda$decorateArrayObservableWithLogging$5(String str, InterfaceC067413f interfaceC067413f) throws Exception {
    }

    public static /* synthetic */ void lambda$decorateArrayObservableWithLogging$7(String str, C068413x c068413x) throws Exception {
        if (c068413x.A01() || !C12Z.isError(c068413x.A00)) {
            return;
        }
        C0P1.A0A(TAG, "%s throw:", str, c068413x.A00());
    }

    public static /* synthetic */ void lambda$decorateCountObservable$0(String str, Integer num) throws Exception {
    }

    public static /* synthetic */ void lambda$decorateThreadViewDataObservable$4(C068413x c068413x) throws Exception {
        boolean A01 = c068413x.A01();
        Object obj = c068413x.A00;
        if (!A01) {
            if (C12Z.isError(obj)) {
                C0P1.A04(TAG, "ThreadViewDataObservable throw:", c068413x.A00());
                return;
            }
            return;
        }
        if (obj == null || C12Z.isError(obj)) {
            obj = null;
        }
        Optional optional = (Optional) obj;
        if (optional.isPresent()) {
            optional.get();
        }
    }

    public static <T> AbstractC04200jz<T> toReplayAutoConnect(AbstractC04200jz<T> abstractC04200jz) {
        return C1Ge.A0W(abstractC04200jz);
    }
}

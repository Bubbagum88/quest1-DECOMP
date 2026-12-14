package kotlin;

import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import io.reactivex.annotations.BackpressureSupport;
import io.reactivex.annotations.SchedulerSupport;

/* renamed from: X.0k2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04230k2<T> implements C0xg<T> {
    public static final int A00 = Math.max(1, Integer.getInteger("rx2.buffer-size", 128).intValue());

    public abstract void A02(C0xf<? super T> c0xf);

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @BackpressureSupport(EnumC067513n.SPECIAL)
    public final void A01(InterfaceC04220k1<? super T> interfaceC04220k1) {
        C13F.A04(interfaceC04220k1, "s is null");
        try {
            C13F.A04(interfaceC04220k1, "The RxJavaPlugins.onSubscribe hook returned a null FlowableSubscriber. Please check the handler provided to RxJavaPlugins.setOnFlowableSubscribe for invalid null returns. Further reading: https://github.com/ReactiveX/RxJava/wiki/Plugins");
            A02(interfaceC04220k1);
        } catch (NullPointerException e) {
            throw e;
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
            NullPointerException A0O = AnonymousClass001.A0O("Actually not, but can't throw other exceptions due to RS");
            A0O.initCause(th);
            throw A0O;
        }
    }

    @Override // kotlin.C0xg
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @BackpressureSupport(EnumC067513n.SPECIAL)
    public final void A9U(C0xf<? super T> c0xf) {
        InterfaceC04220k1<? super T> c007209h;
        if (c0xf instanceof InterfaceC04220k1) {
            c007209h = (InterfaceC04220k1) c0xf;
        } else {
            C13F.A04(c0xf, "s is null");
            c007209h = new C007209h<>(c0xf);
        }
        A01(c007209h);
    }
}

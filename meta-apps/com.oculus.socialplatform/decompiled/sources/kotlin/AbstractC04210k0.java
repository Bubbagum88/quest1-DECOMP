package kotlin;

import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.systemdialog.DialogDefinitionBase;
import io.reactivex.annotations.CheckReturnValue;
import io.reactivex.annotations.SchedulerSupport;

/* renamed from: X.0k0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04210k0<T> implements InterfaceC068513y<T> {
    public abstract void A02(AnonymousClass140<? super T> anonymousClass140);

    @SchedulerSupport(DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE)
    @CheckReturnValue
    public final AbstractC04210k0<T> A00(final C13s c13s) {
        C13F.A04(c13s, "scheduler is null");
        return new AbstractC01250Bz<T, T>(this, c13s) { // from class: X.05k
            public final C13s A00;

            @Override // kotlin.AbstractC04210k0
            public final void A02(AnonymousClass140<? super T> anonymousClass140) {
                super.A00.A9Q(new RunnableC03650j2(anonymousClass140, this.A00));
            }

            {
                this.A00 = c13s;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final InterfaceC067413f A01(C13Q<? super T> c13q) {
        C13Q<Throwable> c13q2 = C13G.A02;
        C13V c13v = C13G.A00;
        C13F.A04(c13q2, "onError is null");
        C13F.A04(c13v, "onComplete is null");
        C03750jC c03750jC = new C03750jC(c13v, c13q, c13q2);
        A9Q(c03750jC);
        return c03750jC;
    }

    @Override // kotlin.InterfaceC068513y
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    public final void A9Q(AnonymousClass140<? super T> anonymousClass140) {
        C13F.A04(anonymousClass140, "observer is null");
        C13F.A04(anonymousClass140, "The RxJavaPlugins.onSubscribe hook returned a null MaybeObserver. Please check the handler provided to RxJavaPlugins.setOnMaybeSubscribe for invalid null returns. Further reading: https://github.com/ReactiveX/RxJava/wiki/Plugins");
        try {
            A02(anonymousClass140);
        } catch (NullPointerException e) {
            throw e;
        } catch (Throwable th) {
            C067013a.A01(th);
            NullPointerException A0O = AnonymousClass001.A0O("subscribeActual failed");
            A0O.initCause(th);
            throw A0O;
        }
    }
}

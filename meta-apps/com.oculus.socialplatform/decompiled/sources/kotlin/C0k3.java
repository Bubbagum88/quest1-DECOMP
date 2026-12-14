package kotlin;

import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.systemdialog.DialogDefinitionBase;
import io.reactivex.annotations.CheckReturnValue;
import io.reactivex.annotations.SchedulerSupport;

/* renamed from: X.0k3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0k3 implements AnonymousClass143 {
    public abstract void A04(AnonymousClass145 anonymousClass145);

    @SchedulerSupport(DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE)
    @CheckReturnValue
    public final C0k3 A00(final C13s c13s) {
        C13F.A04(c13s, "scheduler is null");
        return new C0k3(this, c13s) { // from class: X.0Cd
            public final AnonymousClass143 A00;
            public final C13s A01;

            @Override // kotlin.C0k3
            public final void A04(AnonymousClass145 anonymousClass145) {
                this.A00.A9P(new RunnableC03770jE(anonymousClass145, this.A01));
            }

            {
                this.A00 = this;
                this.A01 = c13s;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final C0k3 A01(C13V c13v) {
        C13Q<Object> c13q = C13G.A01;
        C13V c13v2 = C13G.A00;
        C13F.A04(c13q, "onSubscribe is null");
        C13F.A04(c13q, "onError is null");
        C13F.A04(c13v, "onComplete is null");
        C13F.A04(c13v2, "onTerminate is null");
        C13F.A04(c13v2, "onAfterTerminate is null");
        C13F.A04(c13v2, "onDispose is null");
        return new C0CV(this, c13v, c13v2, c13v2, c13v2, c13q, c13q);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <T> AbstractC04200jz<T> A02() {
        return this instanceof C13D ? ((C13D) this).A2k() : new AbstractC04200jz<T>(this) { // from class: X.0CU
            public final AnonymousClass143 A00;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                this.A00.A9P(new C001700x(interfaceC068013t));
            }

            {
                this.A00 = this;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final InterfaceC067413f A03(C13V c13v, C13Q<? super Throwable> c13q) {
        C13F.A04(c13q, "onError is null");
        C03880jP c03880jP = new C03880jP(c13v, c13q);
        A9P(c03880jP);
        return c03880jP;
    }

    @Override // kotlin.AnonymousClass143
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    public final void A9P(AnonymousClass145 anonymousClass145) {
        C13F.A04(anonymousClass145, "s is null");
        try {
            C13F.A04(anonymousClass145, "The RxJavaPlugins.onSubscribe hook returned a null CompletableObserver. Please check the handler provided to RxJavaPlugins.setOnCompletableSubscribe for invalid null returns. Further reading: https://github.com/ReactiveX/RxJava/wiki/Plugins");
            A04(anonymousClass145);
        } catch (NullPointerException e) {
            throw e;
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
            NullPointerException A0O = AnonymousClass001.A0O("Actually not, but can't pass out an exception otherwise...");
            A0O.initCause(th);
            throw A0O;
        }
    }
}

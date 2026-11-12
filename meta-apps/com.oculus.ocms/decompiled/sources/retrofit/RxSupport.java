package retrofit;

import java.util.concurrent.Executor;
import java.util.concurrent.FutureTask;
import rx.Observable;
import rx.Subscriber;
import rx.subscriptions.Subscriptions;

/* loaded from: classes2.dex */
public final class RxSupport {
    public final ErrorHandler errorHandler;
    public final Executor executor;
    public final RequestInterceptor requestInterceptor;

    /* renamed from: retrofit.RxSupport$2, reason: invalid class name */
    public class AnonymousClass2 implements Runnable {
        public final /* synthetic */ RequestInterceptorTape val$interceptorTape;
        public final /* synthetic */ Invoker val$invoker;
        public final /* synthetic */ Subscriber val$subscriber;

        public AnonymousClass2(Subscriber subscriber, Invoker invoker, RequestInterceptorTape requestInterceptorTape) {
            this.val$subscriber = subscriber;
            this.val$invoker = invoker;
            this.val$interceptorTape = requestInterceptorTape;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                if (this.val$subscriber.isUnsubscribed()) {
                    return;
                }
                this.val$subscriber.onNext(this.val$invoker.invoke(this.val$interceptorTape).responseBody);
                this.val$subscriber.onCompleted();
            } catch (RetrofitError e) {
                this.val$subscriber.onError(RxSupport.this.errorHandler.handleError(e));
            }
        }
    }

    public interface Invoker {
        ResponseWrapper invoke(RequestInterceptor requestInterceptor);
    }

    public static /* synthetic */ Runnable access$100(RxSupport rxSupport, Subscriber subscriber, Invoker invoker, RequestInterceptorTape requestInterceptorTape) {
        return rxSupport.new AnonymousClass2(subscriber, invoker, requestInterceptorTape);
    }

    private Runnable getRunnable(Subscriber<? super Object> subscriber, Invoker invoker, RequestInterceptorTape requestInterceptorTape) {
        return new AnonymousClass2(subscriber, invoker, requestInterceptorTape);
    }

    public Observable createRequestObservable(final Invoker invoker) {
        return Observable.create(new Observable.OnSubscribe<Object>() { // from class: retrofit.RxSupport.1
            public void call(Subscriber<? super Object> subscriber) {
                RequestInterceptorTape requestInterceptorTape = new RequestInterceptorTape();
                RxSupport.this.requestInterceptor.intercept(requestInterceptorTape);
                FutureTask futureTask = new FutureTask(RxSupport.access$100(RxSupport.this, subscriber, invoker, requestInterceptorTape), null);
                subscriber.add(Subscriptions.from(futureTask));
                RxSupport.this.executor.execute(futureTask);
            }
        });
    }

    public RxSupport(Executor executor, ErrorHandler errorHandler, RequestInterceptor requestInterceptor) {
        this.executor = executor;
        this.errorHandler = errorHandler;
        this.requestInterceptor = requestInterceptor;
    }
}

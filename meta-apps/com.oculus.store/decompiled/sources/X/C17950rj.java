package X;

import android.app.Activity;
import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.0rj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17950rj extends C2CF implements C2O2 {
    public final int $t;

    /* JADX WARN: Illegal instructions before constructor call */
    public C17950rj(Object obj, int i) {
        Class cls;
        String str;
        String str2;
        int i2;
        int i3;
        this.$t = i;
        switch (i) {
            case 0:
            case 1:
                cls = AbstractC32991hr.class;
                str = "compatTransactionCoroutineExecute(Landroidx/room/RoomDatabase;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;";
                str2 = "compatTransactionCoroutineExecute";
                i2 = 2;
                i3 = 1;
                break;
            case 2:
                cls = C0F8.class;
                str = "onTagsChangedForToken(Ljava/lang/String;Lcom/facebook/analytics/structuredlogger/structs/TMediaPlaybackTagMetadataImpl;)V";
                str2 = "onTagsChangedForToken";
                i2 = 2;
                i3 = 0;
                break;
            default:
                cls = C15590mx.class;
                str = "create(Landroid/app/Activity;Landroid/view/View;)Lcom/oculus/media/stereoview/StereoLayer$LayerController;";
                str2 = "create";
                i2 = 2;
                i3 = 0;
                break;
        }
        super(cls, obj, str2, str, i2, i3);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) throws C17040px {
        Executor executor;
        switch (this.$t) {
            case 2:
                String str = (String) obj;
                C12060fs.A0P(str, 0);
                C0F8.A06((C0FZ) obj2, (C0F8) this.receiver, str, false);
                return C2RN.A00;
            case 3:
                Activity activity = (Activity) obj;
                C12060fs.A0P(activity, 0);
                return ((C15590mx) this.receiver).A00(activity);
            default:
                C2O1 c2o1 = (C2O1) obj;
                InterfaceC17170qF interfaceC17170qF = (InterfaceC17170qF) obj2;
                final C1i7 c1i7 = (C1i7) this.receiver;
                if ((c1i7.A08() && c1i7.A0A() && c1i7.A09()) || interfaceC17170qF.A6G().A5E(C32641hD.A00) == null) {
                    return c2o1.ABE(interfaceC17170qF);
                }
                final C223712k c223712k = new C223712k((InterfaceC17170qF) null, c2o1, (InterfaceC17170qF<? super C223712k>) 0);
                C33001hs c33001hs = (C33001hs) interfaceC17170qF.A6G().A5E(C33001hs.A01);
                if (c33001hs != null) {
                    return AbstractC30911e2.A00(interfaceC17170qF, c33001hs.A00, c223712k);
                }
                String str2 = C31991g5.__redex_internal_original_name;
                final C31991g5 c31991g5 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
                c31991g5.A0I();
                try {
                    executor = c1i7.A04;
                } catch (RejectedExecutionException e) {
                    c31991g5.A2Q(new IllegalStateException("Unable to acquire a thread to perform the database transaction.", e));
                }
                if (executor == null) {
                    C12060fs.A0a("internalTransactionExecutor");
                    throw C008403u.createAndThrow();
                }
                executor.execute(new Runnable() { // from class: X.1hq
                    public static final String __redex_internal_original_name = "RoomDatabaseKt__RoomDatabase_androidKt$startTransactionCoroutine$2$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            InterfaceC30651db<R> interfaceC30651db = c31991g5;
                            AbstractC31811fm.A00(interfaceC30651db.A6G().ACn(InterfaceC32511gx.A00), new C12G(c1i7, null, c223712k, interfaceC30651db));
                        } catch (Throwable th) {
                            c31991g5.A2Q(th);
                        }
                    }
                });
                return c31991g5.A0F();
        }
    }
}

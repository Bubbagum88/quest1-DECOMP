package androidx.lifecycle;

import X.AbstractC28811aO;
import X.C12060fs;
import X.C12890hc;
import X.C16630p5;
import X.C1JD;
import X.C2Md;
import X.C2P8;
import X.C46702Mc;
import X.EnumC35161lp;
import X.InterfaceC16640p6;
import android.app.Activity;
import android.app.Application;
import android.app.Fragment;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import java.util.List;

/* loaded from: classes.dex */
public final class ProcessLifecycleInitializer implements InterfaceC16640p6<C1JD> {
    @Override // X.InterfaceC16640p6
    public final /* bridge */ /* synthetic */ C1JD A38(Context context) {
        C12060fs.A0P(context, 0);
        C16630p5 c16630p5A00 = C16630p5.A00(context);
        C12060fs.A0L(c16630p5A00);
        if (!c16630p5A00.A02.contains(getClass())) {
            throw new IllegalStateException("ProcessLifecycleInitializer cannot be initialized lazily.\n               Please ensure that you have:\n               <meta-data\n                   android:name='androidx.lifecycle.ProcessLifecycleInitializer'\n                   android:value='androidx.startup' />\n               under InitializationProvider in your AndroidManifest.xml");
        }
        if (!AbstractC28811aO.A00.getAndSet(true)) {
            Context applicationContext = context.getApplicationContext();
            C12060fs.A0Y(applicationContext, "null cannot be cast to non-null type android.app.Application");
            ((Application) applicationContext).registerActivityLifecycleCallbacks(new LifecycleDispatcher$DispatcherActivityCallback());
        }
        final C46702Mc c46702Mc = C46702Mc.A08;
        c46702Mc.A02 = new Handler();
        c46702Mc.A05.A06(EnumC35161lp.ON_CREATE);
        Context applicationContext2 = context.getApplicationContext();
        C12060fs.A0Y(applicationContext2, "null cannot be cast to non-null type android.app.Application");
        ((Application) applicationContext2).registerActivityLifecycleCallbacks(new EmptyActivityLifecycleCallbacks() { // from class: androidx.lifecycle.ProcessLifecycleOwner$attach$1
            @Override // androidx.lifecycle.EmptyActivityLifecycleCallbacks, android.app.Application.ActivityLifecycleCallbacks
            public void onActivityCreated(Activity activity, Bundle bundle) {
                C12060fs.A0P(activity, 0);
                if (Build.VERSION.SDK_INT < 29) {
                    Fragment fragmentFindFragmentByTag = activity.getFragmentManager().findFragmentByTag("androidx.lifecycle.LifecycleDispatcher.report_fragment_tag");
                    C12060fs.A0Y(fragmentFindFragmentByTag, "null cannot be cast to non-null type androidx.lifecycle.ReportFragment");
                    C46702Mc c46702Mc2 = c46702Mc;
                    C46702Mc c46702Mc3 = C46702Mc.A08;
                    ((C2Md) fragmentFindFragmentByTag).A00 = c46702Mc2.A06;
                }
            }

            @Override // androidx.lifecycle.EmptyActivityLifecycleCallbacks, android.app.Application.ActivityLifecycleCallbacks
            public void onActivityPaused(Activity activity) {
                C46702Mc c46702Mc2 = c46702Mc;
                int i = c46702Mc2.A00 - 1;
                c46702Mc2.A00 = i;
                if (i == 0) {
                    Handler handler = c46702Mc2.A02;
                    C12060fs.A0O(handler);
                    handler.postDelayed(c46702Mc2.A07, 700L);
                }
            }

            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivityPreCreated(Activity activity, Bundle bundle) {
                C12060fs.A0P(activity, 0);
                final C46702Mc c46702Mc2 = c46702Mc;
                C2P8.A00(activity, new EmptyActivityLifecycleCallbacks() { // from class: androidx.lifecycle.ProcessLifecycleOwner$attach$1$onActivityPreCreated$1
                    @Override // android.app.Application.ActivityLifecycleCallbacks
                    public void onActivityPostResumed(Activity activity2) {
                        c46702Mc2.A00();
                    }

                    @Override // android.app.Application.ActivityLifecycleCallbacks
                    public void onActivityPostStarted(Activity activity2) {
                        C46702Mc c46702Mc3 = c46702Mc2;
                        int i = c46702Mc3.A01 + 1;
                        c46702Mc3.A01 = i;
                        if (i == 1 && c46702Mc3.A04) {
                            c46702Mc3.A05.A06(EnumC35161lp.ON_START);
                            c46702Mc3.A04 = false;
                        }
                    }
                });
            }

            @Override // androidx.lifecycle.EmptyActivityLifecycleCallbacks, android.app.Application.ActivityLifecycleCallbacks
            public void onActivityStopped(Activity activity) {
                C46702Mc c46702Mc2 = c46702Mc;
                int i = c46702Mc2.A01 - 1;
                c46702Mc2.A01 = i;
                if (i == 0 && c46702Mc2.A03) {
                    c46702Mc2.A05.A06(EnumC35161lp.ON_STOP);
                    c46702Mc2.A04 = true;
                }
            }
        });
        return c46702Mc;
    }

    @Override // X.InterfaceC16640p6
    public final List<Class<? extends InterfaceC16640p6<?>>> A3n() {
        return C12890hc.A00;
    }
}

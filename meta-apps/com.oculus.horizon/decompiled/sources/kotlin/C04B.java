package kotlin;

import android.app.Service;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.app.job.JobWorkItem;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.AsyncTask;
import android.os.Build;
import android.os.IBinder;
import android.os.PowerManager;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator;
import java.util.ArrayList;
import java.util.HashMap;

@java.lang.Deprecated
/* renamed from: X.04B, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04B extends Service {
    public static final boolean DEBUG = false;
    public static final String TAG = "JobIntentService";
    public final ArrayList<C06390lh> mCompatQueue;
    public C04A mCompatWorkEnqueuer;
    public AnonymousClass047 mCurProcessor;
    public AnonymousClass048 mJobImpl;
    public static final Object sLock = AnonymousClass001.A00();
    public static final HashMap<ComponentName, C04A> sClassWorkEnqueuer = AnonymousClass000.A0l();
    public boolean mInterruptIfStopped = false;
    public boolean mStopped = false;
    public boolean mDestroyed = false;

    public abstract void onHandleWork(@NonNull Intent intent);

    public boolean onStopCurrentWork() {
        return true;
    }

    public static void enqueueWork(@NonNull Context context, @NonNull ComponentName componentName, int i, @NonNull Intent intent) {
        if (intent == null) {
            throw AnonymousClass000.A0H("work must not be null");
        }
        synchronized (sLock) {
            C04A workEnqueuer = getWorkEnqueuer(context, componentName, true, i);
            workEnqueuer.A03(i);
            workEnqueuer.A04(intent);
        }
    }

    public static C04A getWorkEnqueuer(final Context context, final ComponentName componentName, boolean z, final int i) {
        HashMap<ComponentName, C04A> map = sClassWorkEnqueuer;
        C04A c04a = map.get(componentName);
        if (c04a == null) {
            if (Build.VERSION.SDK_INT < 26) {
                c04a = new C04A(componentName, context) { // from class: X.0lg
                    public boolean A00;
                    public boolean A01;
                    public final Context A02;
                    public final PowerManager.WakeLock A03;
                    public final PowerManager.WakeLock A04;

                    @Override // kotlin.C04A
                    public final void A00() {
                        synchronized (this) {
                            if (this.A01) {
                                if (this.A00) {
                                    this.A03.acquire(MobileConfigAppAwareAccessorDecorator.MS_IN_ONE_MINUTE);
                                }
                                this.A01 = false;
                                this.A04.release();
                            }
                        }
                    }

                    @Override // kotlin.C04A
                    public final void A01() {
                        synchronized (this) {
                            if (!this.A01) {
                                this.A01 = true;
                                this.A04.acquire(600000L);
                                this.A03.release();
                            }
                        }
                    }

                    @Override // kotlin.C04A
                    public final void A02() {
                        synchronized (this) {
                            this.A00 = false;
                        }
                    }

                    @Override // kotlin.C04A
                    public final void A04(Intent intent) {
                        Intent intent2 = new Intent(intent);
                        intent2.setComponent(super.A02);
                        if (this.A02.startService(intent2) != null) {
                            synchronized (this) {
                                if (!this.A00) {
                                    this.A00 = true;
                                    if (!this.A01) {
                                        this.A03.acquire(MobileConfigAppAwareAccessorDecorator.MS_IN_ONE_MINUTE);
                                    }
                                }
                            }
                        }
                    }

                    {
                        super(componentName);
                        this.A02 = context.getApplicationContext();
                        PowerManager powerManager = (PowerManager) context.getSystemService("power");
                        PowerManager.WakeLock wakeLockNewWakeLock = powerManager.newWakeLock(1, AnonymousClass000.A0U(":launch", AnonymousClass000.A0e(componentName.getClassName())));
                        this.A03 = wakeLockNewWakeLock;
                        wakeLockNewWakeLock.setReferenceCounted(false);
                        PowerManager.WakeLock wakeLockNewWakeLock2 = powerManager.newWakeLock(1, AnonymousClass000.A0U(":run", AnonymousClass000.A0e(componentName.getClassName())));
                        this.A04 = wakeLockNewWakeLock2;
                        wakeLockNewWakeLock2.setReferenceCounted(false);
                    }
                };
            } else {
                if (!z) {
                    throw AnonymousClass000.A0H("Can't be here without a job id");
                }
                c04a = new C04A(componentName, context, i) { // from class: X.0mJ
                    public final JobInfo A00;
                    public final JobScheduler A01;

                    @Override // kotlin.C04A
                    public final void A04(Intent intent) {
                        this.A01.enqueue(this.A00, new JobWorkItem(intent));
                    }

                    {
                        A03(i);
                        this.A00 = new JobInfo.Builder(i, this.A02).setOverrideDeadline(0L).build();
                        this.A01 = (JobScheduler) context.getApplicationContext().getSystemService("jobscheduler");
                    }
                };
            }
            map.put(componentName, c04a);
        }
        return c04a;
    }

    public AnonymousClass049 dequeueWork() {
        C06390lh c06390lhRemove;
        AnonymousClass048 anonymousClass048 = this.mJobImpl;
        if (anonymousClass048 != null) {
            return anonymousClass048.A1z();
        }
        synchronized (this.mCompatQueue) {
            ArrayList<C06390lh> arrayList = this.mCompatQueue;
            c06390lhRemove = arrayList.size() > 0 ? arrayList.remove(0) : null;
        }
        return c06390lhRemove;
    }

    public boolean doStopCurrentWork() {
        AnonymousClass047 anonymousClass047 = this.mCurProcessor;
        if (anonymousClass047 != null) {
            anonymousClass047.cancel(this.mInterruptIfStopped);
        }
        this.mStopped = true;
        return true;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.047] */
    public void ensureProcessorRunningLocked(boolean z) {
        if (this.mCurProcessor == null) {
            this.mCurProcessor = new AsyncTask<Void, Void, Void>() { // from class: X.047
                @Override // android.os.AsyncTask
                public final /* bridge */ /* synthetic */ Void doInBackground(Void[] voidArr) {
                    while (true) {
                        C04B c04b = this.A00;
                        AnonymousClass049 anonymousClass049DequeueWork = c04b.dequeueWork();
                        if (anonymousClass049DequeueWork == null) {
                            return null;
                        }
                        c04b.onHandleWork(anonymousClass049DequeueWork.A31());
                        try {
                            anonymousClass049DequeueWork.A1l();
                        } catch (SecurityException e) {
                            String message = e.getMessage();
                            if (message == null || !message.contains("Caller no longer running")) {
                                throw e;
                            }
                            Log.e(C04B.TAG, "Captured a \"Caller no longer running\"", e);
                        }
                    }
                    throw e;
                }

                @Override // android.os.AsyncTask
                public final /* bridge */ /* synthetic */ void onCancelled(Void r2) {
                    this.A00.processorFinished();
                }

                @Override // android.os.AsyncTask
                public final /* bridge */ /* synthetic */ void onPostExecute(Void r2) {
                    this.A00.processorFinished();
                }
            };
            C04A c04a = this.mCompatWorkEnqueuer;
            if (c04a != null && z) {
                c04a.A01();
            }
            executeOnExecutor(AsyncTask.THREAD_POOL_EXECUTOR, new Void[0]);
        }
    }

    @Override // android.app.Service
    public IBinder onBind(@NonNull Intent intent) {
        AnonymousClass048 anonymousClass048 = this.mJobImpl;
        if (anonymousClass048 != null) {
            return anonymousClass048.A1k();
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.app.Service
    public int onStartCommand(@Nullable final Intent intent, int i, final int i2) {
        if (this.mCompatQueue == null) {
            return 2;
        }
        this.mCompatWorkEnqueuer.A02();
        synchronized (this.mCompatQueue) {
            ArrayList<C06390lh> arrayList = this.mCompatQueue;
            if (intent == null) {
                intent = new Intent();
            }
            arrayList.add(new AnonymousClass049(intent, this, i2) { // from class: X.0lh
                public final int A00;
                public final Intent A01;
                public final /* synthetic */ C04B A02;

                {
                    this.A02 = this;
                    this.A01 = intent;
                    this.A00 = i2;
                }

                @Override // kotlin.AnonymousClass049
                public final void A1l() {
                    this.A02.stopSelf(this.A00);
                }

                @Override // kotlin.AnonymousClass049
                public final Intent A31() {
                    return this.A01;
                }
            });
            ensureProcessorRunningLocked(true);
        }
        return 3;
    }

    public void processorFinished() {
        ArrayList<C06390lh> arrayList = this.mCompatQueue;
        if (arrayList != null) {
            synchronized (arrayList) {
                this.mCurProcessor = null;
                ArrayList<C06390lh> arrayList2 = this.mCompatQueue;
                if (arrayList2 != null && arrayList2.size() > 0) {
                    ensureProcessorRunningLocked(false);
                } else if (!this.mDestroyed) {
                    this.mCompatWorkEnqueuer.A00();
                }
            }
        }
    }

    public void setInterruptIfStopped(boolean z) {
        this.mInterruptIfStopped = z;
    }

    public C04B() {
        this.mCompatQueue = Build.VERSION.SDK_INT >= 26 ? null : AnonymousClass000.A0j();
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        if (Build.VERSION.SDK_INT >= 26) {
            this.mJobImpl = new JobServiceEngineC06670mG(this);
            this.mCompatWorkEnqueuer = null;
        } else {
            this.mJobImpl = null;
            this.mCompatWorkEnqueuer = getWorkEnqueuer(this, new ComponentName(this, getClass()), false, 0);
        }
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        ArrayList<C06390lh> arrayList = this.mCompatQueue;
        if (arrayList != null) {
            synchronized (arrayList) {
                this.mDestroyed = true;
                this.mCompatWorkEnqueuer.A00();
            }
        }
    }

    public boolean isStopped() {
        return this.mStopped;
    }

    public static void enqueueWork(@NonNull Context context, @NonNull Class<?> cls, int i, @NonNull Intent intent) {
        enqueueWork(context, new ComponentName(context, cls), i, intent);
    }
}

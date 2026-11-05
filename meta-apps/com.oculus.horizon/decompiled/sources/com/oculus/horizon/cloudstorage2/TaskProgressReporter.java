package com.oculus.horizon.cloudstorage2;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.cloudstorage2.task.MasterTask;
import com.oculus.library.model.App;
import com.oculus.logging.utils.EventManagerImpl;
import java.lang.Enum;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class TaskProgressReporter<E extends Enum> implements Reporter {
    public C0Tp _UL_mInjectionContext;
    public App mApp;
    public final String mAppId;
    public final InterfaceC04230eN<CloudStorageLogger> mLogger;
    public E mProgress;
    public ProgressListener mProgressListener;
    public String mReporterId = C08530qc.A0f();
    public final Class<? extends MasterTask> mTaskClass;

    public interface ProgressListener {
        void A5g(float f);
    }

    public static void A00(TaskProgressReporter taskProgressReporter, Enum r10, int i) {
        int length;
        Enum[] enumArr = (Enum[]) taskProgressReporter.mProgress.getClass().getEnumConstants();
        E e = taskProgressReporter.mProgress;
        if (e.ordinal() == enumArr.length - 1) {
            throw AnonymousClass000.A0J("Cannot set progress on a completed reporter!");
        }
        Enum[] enumArr2 = (Enum[]) e.getClass().getEnumConstants();
        if (i < 0 || i >= (length = enumArr2.length)) {
            throw AnonymousClass000.A0H(StringFormatUtil.formatStrLocaleSafe("New progress value %d is outside of valid range [%d, %d].", Integer.valueOf(i), 0, Integer.valueOf(enumArr2.length - 1)));
        }
        E e2 = (E) enumArr2[i];
        if (e2 != r10) {
            throw AnonymousClass000.A0J(StringFormatUtil.formatStrLocaleSafe("Next state %s does not match expected state %s.", e2, r10));
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1G(objArrA1Z, e2.ordinal(), 0);
        objArrA1Z[1] = e2;
        CloudStorageLogger cloudStorageLogger = taskProgressReporter.mLogger.get();
        App app = taskProgressReporter.mApp;
        String str = app == null ? taskProgressReporter.mAppId : app.id;
        String str2 = app == null ? "" : app.packageName;
        Class<? extends MasterTask> cls = taskProgressReporter.mTaskClass;
        String str3 = taskProgressReporter.mReporterId;
        String strName = taskProgressReporter.mProgress.name();
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(cloudStorageLogger.mEventManager), CloudStorageLogger.EVENT_CLOUD_STORAGE_PROGRESS);
        eventImplA0c.A17("app_package_name", str2);
        C08530qc.A16(eventImplA0c, cls, CloudStorageLogger.KEY_APP_ITEM_ID, str, str3);
        eventImplA0c.A17("result", strName);
        eventImplA0c.A4g();
        taskProgressReporter.mProgress = e2;
        ProgressListener progressListener = taskProgressReporter.mProgressListener;
        if (progressListener != null) {
            progressListener.A5g(i / length);
        }
    }

    public final void A01(App app) {
        String str = this.mAppId;
        String str2 = app.id;
        if (!str.equals(str2)) {
            Object[] objArrA1a = C08540qd.A1a();
            objArrA1a[0] = this.mTaskClass.getSimpleName();
            objArrA1a[1] = str2;
            objArrA1a[2] = str;
            C0Qr.A09(TaskProgressReporter.class, "%s is setting app with id (%s) that does not match original app id (%s)", objArrA1a);
        }
        new Object[1][0] = app.packageName;
        this.mApp = app;
    }

    public final void A02(E e) {
        int iOrdinal = this.mProgress.ordinal() + 1;
        if (iOrdinal == ((Enum[]) r2.getClass().getEnumConstants()).length - 1) {
            throw AnonymousClass000.A0J(StringFormatUtil.formatStrLocaleSafe("Progress reporter reached last step when attempting to progress to %s, should call done() instead.", e));
        }
        A00(this, e, iOrdinal);
    }

    public final void A03(Exception exc) {
        CloudStorageLogger cloudStorageLogger = this.mLogger.get();
        App app = this.mApp;
        String str = app == null ? this.mAppId : app.id;
        String str2 = app == null ? "" : app.packageName;
        Class<? extends MasterTask> cls = this.mTaskClass;
        String str3 = this.mReporterId;
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(cloudStorageLogger.mEventManager), CloudStorageLogger.EVENT_CLOUD_STORAGE_END);
        eventImplA0c.A17(CloudStorageLogger.KEY_APP_ITEM_ID, str);
        C08530qc.A16(eventImplA0c, cls, "app_package_name", str2, str3);
        eventImplA0c.A17("result", exc.getMessage());
        eventImplA0c.A4g();
    }

    public final void A04(String str) {
        CloudStorageLogger cloudStorageLogger = this.mLogger.get();
        App app = this.mApp;
        String str2 = app == null ? this.mAppId : app.id;
        String str3 = app == null ? "" : app.packageName;
        Class<? extends MasterTask> cls = this.mTaskClass;
        String str4 = this.mReporterId;
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(cloudStorageLogger.mEventManager), CloudStorageLogger.EVENT_CLOUD_STORAGE_END);
        eventImplA0c.A17(CloudStorageLogger.KEY_APP_ITEM_ID, str2);
        C08530qc.A16(eventImplA0c, cls, "app_package_name", str3, str4);
        eventImplA0c.A17("result", str);
        eventImplA0c.A4g();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0eO;Ljava/lang/Class<+Lcom/oculus/horizon/cloudstorage2/task/MasterTask;>;Ljava/lang/String;TE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    @Inject
    public TaskProgressReporter(InterfaceC04240eO interfaceC04240eO, @Assisted Class cls, @Assisted Enum r10, @Assisted String str) {
        String str2;
        String str3;
        this.mLogger = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0y);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mTaskClass = cls;
        this.mAppId = str;
        this.mProgress = r10;
        int iOrdinal = this.mProgress.ordinal();
        if (iOrdinal != 0) {
            throw AnonymousClass000.A0H(StringFormatUtil.formatStrLocaleSafe("Initial progress value must be the first item in the enum, but was %d (%s).", Integer.valueOf(iOrdinal), r10));
        }
        CloudStorageLogger cloudStorageLogger = this.mLogger.get();
        App app = this.mApp;
        if (app == null) {
            str2 = this.mAppId;
            str3 = "";
        } else {
            str2 = app.id;
            str3 = app.packageName;
        }
        Class<? extends MasterTask> cls2 = this.mTaskClass;
        String str4 = this.mReporterId;
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(cloudStorageLogger.mEventManager), CloudStorageLogger.EVENT_CLOUD_STORAGE_START);
        eventImplA0c.A17("app_package_name", str3);
        C08530qc.A16(eventImplA0c, cls2, CloudStorageLogger.KEY_APP_ITEM_ID, str2, str4);
        eventImplA0c.A17("result", "start");
        eventImplA0c.A4g();
    }
}

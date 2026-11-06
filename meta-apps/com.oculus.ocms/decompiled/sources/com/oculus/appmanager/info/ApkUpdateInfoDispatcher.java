package com.oculus.appmanager.info;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.oculus.appmanager.info.ApkUpdateInfoListener;
import com.oculus.dispatcher.ListenerDispatcher;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Iterator;
import java.util.Set;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID", "_UL__ULSEP_java_util_Set_ULLT_com_oculus_appmanager_info_ApkUpdateInfoListener_ULGT__ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ApkUpdateInfoDispatcher extends ListenerDispatcher<ApkUpdateInfoListener> {
    public static final String ERROR_CATEGORY = "ApkUpdateInfoDispatcher";
    public static volatile ApkUpdateInfoDispatcher _UL__ULSEP_com_oculus_appmanager_info_ApkUpdateInfoDispatcher_ULSEP_INSTANCE;
    public final IErrorReporter mErrorReporter;

    @Inject
    public ApkUpdateInfoDispatcher(IErrorReporter iErrorReporter, Set<ApkUpdateInfoListener> set) {
        super(set);
        this.mErrorReporter = iErrorReporter;
    }

    public final void A01(ApkUpdateInfo apkUpdateInfo, ApkUpdateInfoListener.CreationType creationType) {
        Iterator<ApkUpdateInfoListener> it = A00().iterator();
        while (it.hasNext()) {
            try {
                it.next().A4X(apkUpdateInfo, creationType);
            } catch (Throwable th) {
                this.mErrorReporter.A6R(ERROR_CATEGORY, "exception in update listener", th);
            }
        }
    }
}

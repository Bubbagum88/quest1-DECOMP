package com.oculus.library.job;

import android.app.Application;
import android.content.Context;
import androidx.annotation.RequiresApi;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@RequiresApi(api = 21)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class LibraryJobScheduler {
    public static final String TAG = "LibraryJobScheduler";
    public static volatile LibraryJobScheduler _UL__ULSEP_com_oculus_library_job_LibraryJobScheduler_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Inject
    public LibraryJobScheduler(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}

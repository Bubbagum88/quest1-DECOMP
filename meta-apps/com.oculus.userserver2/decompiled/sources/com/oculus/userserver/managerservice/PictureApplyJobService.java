package com.oculus.userserver.managerservice;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.UserManager;
import android.text.TextUtils;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.userserver.os.FrameworkWrapper;
import java.io.IOException;
import java.io.InputStream;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.Mc;
import kotlin.Oe;
import kotlin.PF;
import kotlin.Yh;
import kotlin.Yp;
import kotlin.Yq;

@TargetApi(C0228fR.A0Q)
/* loaded from: classes2.dex */
public class PictureApplyJobService extends JobService {
    public static final String TAG = "PictureApplyJobService";
    public static final String TARGET_USER_ID_KEY = "targetUserId";
    public Oe _UL_mInjectionContext;

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        final OculusThreadExecutor oculusThreadExecutor = (OculusThreadExecutor) PF.A00(this, null, C0228fR.A12);
        final PictureApplier pictureApplier = (PictureApplier) PF.A00(this, null, C0228fR.A0v);
        jobParameters.getJobId();
        oculusThreadExecutor.execute(new Runnable() { // from class: com.oculus.userserver.managerservice.PictureApplyJobService.1
            @Override // java.lang.Runnable
            public final void run() {
                boolean z;
                String str;
                try {
                    int i = jobParameters.getExtras().getInt(PictureApplyJobService.TARGET_USER_ID_KEY);
                    PictureApplier pictureApplier2 = pictureApplier;
                    OculusUserInternal A01 = OculusUserManagerImpl.A01(pictureApplier2.mOculusUserManager.get()).A01(i);
                    if (A01 == null) {
                        Mc.A09(PictureApplier.TAG, "User no longer exists: %d, bailing out...", AnonymousClass00.A0g(i));
                        str = null;
                    } else {
                        str = A01.mOculusUser.mPictureUri;
                    }
                    if (!TextUtils.isEmpty(str)) {
                        Yq yq = (Yq) PF.A00(null, pictureApplier2._UL_mInjectionContext, C0228fR.A1C);
                        Yh yh = new Yh();
                        yh.A01(str);
                        InputStream A1W = new Yp(yq, yh.A00(), false).A00().A0B.A02().A1W();
                        try {
                            PF.A00(null, pictureApplier2._UL_mInjectionContext, C0228fR.A0u);
                            Bitmap decodeStream = BitmapFactory.decodeStream(A1W);
                            if (A1W != null) {
                                A1W.close();
                            }
                            if (decodeStream != null) {
                                FrameworkWrapper.A07(decodeStream, (UserManager) ((Context) PF.A00(null, pictureApplier2.mUserManagerAccessor.get()._UL_mInjectionContext, C0228fR.A1G)).getSystemService(UserManager.class), i);
                                decodeStream.recycle();
                            }
                        } catch (Throwable th) {
                            if (A1W != null) {
                                try {
                                    A1W.close();
                                } catch (Throwable unused) {
                                }
                            }
                            throw th;
                        }
                    }
                    z = true;
                } catch (IOException e) {
                    Mc.A02(PictureApplyJobService.TAG, "Error downloading picture", e);
                    z = false;
                }
                final boolean z2 = !z;
                oculusThreadExecutor.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.userserver.managerservice.PictureApplyJobService.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                        this.jobFinished(jobParameters, z2);
                    }
                });
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        jobParameters.getJobId();
        return true;
    }
}

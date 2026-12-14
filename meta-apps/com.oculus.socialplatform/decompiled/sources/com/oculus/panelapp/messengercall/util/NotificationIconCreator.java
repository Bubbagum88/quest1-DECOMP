package com.oculus.panelapp.messengercall.util;

import android.content.Context;
import android.graphics.Bitmap;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.callercontext.CallerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.function.Consumer;
import kotlin.AbstractC13552vj;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C10482ji;
import kotlin.C12362sc;
import kotlin.C12842th;
import kotlin.C12852ti;
import kotlin.C2h2;
import kotlin.C2vF;
import kotlin.EnumC13352uq;
import kotlin.InterfaceC13572vl;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationIconCreator {
    public static final String TAG = "NotificationIconCreator";
    public Context mContext;

    @Nullable
    public ExecutorService mExecutorService;

    @Nullable
    public C12852ti mImagePipeline;

    @RequiresApi(api = 24)
    public void getPicture(String str, final Consumer<Bitmap> consumer) {
        try {
            warmUp();
            C12842th A00 = C12842th.A00(str);
            if (A00 == null || this.mExecutorService == null) {
                consumer.accept(null);
                return;
            }
            C12852ti imagePipeline = getImagePipeline();
            String name = NotificationIconCreator.class.getName();
            if (name == null || name.isEmpty()) {
                throw AnonymousClass001.A0M("callingClassName for the CallerContext cannot be null nor empty.");
            }
            imagePipeline.A00(null, EnumC13352uq.FULL_FETCH, A00, new CallerContext(name), null).A9O(new AbstractC13552vj() { // from class: com.oculus.panelapp.messengercall.util.NotificationIconCreator.1
                @Override // kotlin.AbstractC13562vk
                public void onFailureImpl(InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl) {
                    consumer.accept(null);
                }

                @Override // kotlin.AbstractC13552vj
                public void onNewResultImpl(@Nullable Bitmap bitmap) {
                    consumer.accept(bitmap);
                }
            }, this.mExecutorService);
        } catch (Exception e) {
            C0P1.A06(TAG, "Image pipeline was unable to fetch decoded image for the provided picture url: ", e);
            consumer.accept(null);
        }
    }

    private C12852ti getImagePipeline() {
        C12852ti c12852ti = this.mImagePipeline;
        if (c12852ti != null) {
            return c12852ti;
        }
        C12852ti A05 = C12362sc.A05();
        this.mImagePipeline = A05;
        return A05;
    }

    public void destroy() {
        ExecutorService executorService = this.mExecutorService;
        if (executorService != null) {
            executorService.shutdown();
            this.mExecutorService = null;
        }
        if (C10482ji.A01) {
            getImagePipeline().A01();
        }
    }

    public void warmUp() {
        if (this.mExecutorService == null) {
            this.mExecutorService = Executors.newSingleThreadExecutor();
        }
        if (this.mImagePipeline != null || C10482ji.A01) {
            return;
        }
        C10482ji.A01(this.mContext, null, null);
    }

    @VisibleForTesting
    public NotificationIconCreator(Context context, @Nullable C12852ti c12852ti) {
        this.mContext = context;
        this.mImagePipeline = c12852ti;
    }

    public NotificationIconCreator(Context context) {
        this(context, null);
    }
}

package com.oculus.horizon.abuse_prevention;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.util.thread.ThreadModule5d83b1b6;
import com.oculus.util.thread.ThreadUtils;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class VideoUploaderMethodsAutoProvider extends AbstractC008808k<VideoUploaderMethods> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new VideoUploaderMethods((ThreadUtils) C08570qg.A02(ThreadModule5d83b1b6.UL_id._UL__ULSEP_com_oculus_util_thread_ThreadUtils_ULSEP_BINDING_ID, this), C08540qd.A13(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

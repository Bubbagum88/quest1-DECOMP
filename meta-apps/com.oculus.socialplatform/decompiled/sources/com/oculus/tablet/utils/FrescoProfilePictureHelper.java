package com.oculus.tablet.utils;

import android.content.Context;
import android.graphics.Bitmap;
import android.net.Uri;
import androidx.annotation.Nullable;
import java.util.function.Consumer;
import kotlin.AbstractC13552vj;
import kotlin.C12362sc;
import kotlin.C12852ti;
import kotlin.C12872tk;
import kotlin.C1Gc;
import kotlin.C2Wz;
import kotlin.C2h2;
import kotlin.C2vF;
import kotlin.EnumC13352uq;
import kotlin.InterfaceC13572vl;

/* loaded from: classes2.dex */
public class FrescoProfilePictureHelper extends ProfilePictureHelperBase {
    public FrescoProfilePictureHelper(Context context) {
        super(context);
    }

    @Override // com.oculus.tablet.utils.ProfilePictureHelperBase
    public void loadBitmap(final String str, final Consumer<Bitmap> consumer) {
        C12852ti A05 = C12362sc.A05();
        Uri parse = Uri.parse(str);
        C12872tk c12872tk = new C12872tk();
        c12872tk.A00 = parse;
        InterfaceC13572vl A00 = A05.A00(null, EnumC13352uq.FULL_FETCH, c12872tk.A00(), this.mContext, null);
        AbstractC13552vj abstractC13552vj = new AbstractC13552vj() { // from class: com.oculus.tablet.utils.FrescoProfilePictureHelper.1
            @Override // kotlin.AbstractC13562vk
            public void onFailureImpl(InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl) {
                C1Gc.A1T("setImageViewFromUrl.onFailure() for url: ", str, ProfilePictureHelperBase.TAG);
            }

            @Override // kotlin.AbstractC13552vj
            public void onNewResultImpl(@Nullable Bitmap bitmap) {
                if (bitmap != null) {
                    consumer.accept(bitmap);
                } else {
                    C1Gc.A1T("setImageViewFromUrl Bitmap is null, url: ", str, ProfilePictureHelperBase.TAG);
                }
            }
        };
        C2Wz c2Wz = C2Wz.A01;
        if (c2Wz == null) {
            c2Wz = new C2Wz();
            C2Wz.A01 = c2Wz;
        }
        A00.A9O(abstractC13552vj, c2Wz);
    }
}

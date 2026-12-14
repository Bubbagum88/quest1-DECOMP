package com.oculus.panelapp.people.util;

import android.widget.ImageView;
import com.bumptech.glide.load.resource.bitmap.RoundedCorners;
import com.oculus.messengervr.fb.Constants;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C05510rc;
import kotlin.C0Ks;
import kotlin.C16T;
import kotlin.C2PO;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.Metadata;
import kotlin.jvm.JvmName;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\u001a,\u0010\u0000\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00062\b\b\u0002\u0010\b\u001a\u00020\u0006¨\u0006\t"}, d2 = {"loadImage", "", "Landroid/widget/ImageView;", Constants.DUMMY_E2EE_MAILBOX_PROFILE_URL, "", AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, "", AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY, "borderRadius", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 2, mv = {1, 7, 1}, xi = 48)
@JvmName(name = "ImageViewUtils")
/* loaded from: classes2.dex */
public final class ImageViewUtils {
    public static /* synthetic */ void loadImage$default(ImageView imageView, String str, int i, int i2, int i3, int i4, Object obj) {
        if ((i4 & 8) != 0) {
            i3 = 0;
        }
        loadImage(imageView, str, i, i2, i3);
    }

    public static final void loadImage(@NotNull ImageView imageView, @NotNull String str, int i, int i2, int i3) {
        C2PO.A0N(imageView, str);
        C0Ks c05510rc = new C05510rc();
        if (i3 > 0) {
            c05510rc = c05510rc.transform(new RoundedCorners(i3));
            C2PO.A0E(c05510rc);
        }
        C0Ks<?> override = c05510rc.override(i, i2);
        C2PO.A0E(override);
        ComponentCallbacks2C01670Ho.A02(imageView.getContext()).mo3load(C16T.A00(str)).apply(override).into(imageView);
    }
}

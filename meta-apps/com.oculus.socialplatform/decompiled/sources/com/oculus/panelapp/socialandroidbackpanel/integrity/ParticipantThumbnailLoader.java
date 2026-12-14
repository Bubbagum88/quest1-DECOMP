package com.oculus.panelapp.socialandroidbackpanel.integrity;

import android.net.Uri;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ParticipantThumbnailLoader {
    public final ViewOutlineProvider mOutlineProvider;

    public ParticipantThumbnailLoader(ViewOutlineProvider viewOutlineProvider) {
        this.mOutlineProvider = viewOutlineProvider;
    }

    public void load(Uri uri, ImageView imageView) {
        imageView.setImageURI(uri);
        imageView.setOutlineProvider(this.mOutlineProvider);
        imageView.setClipToOutline(true);
    }
}

package com.oculus.panelapp.people.util;

import android.annotation.SuppressLint;
import android.media.MediaPlayer;
import android.widget.VideoView;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmName;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u001a\u0014\u0010\u0000\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\u0003\u001a\u00020\u0004H\u0007¨\u0006\u0005"}, d2 = {"preserveAspectRatio", "", "Landroid/widget/VideoView;", "mp", "Landroid/media/MediaPlayer;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 2, mv = {1, 7, 1}, xi = 48)
@JvmName(name = "VideoViewUtils")
/* loaded from: classes2.dex */
public final class VideoViewUtils {
    @SuppressLint({"NewApi"})
    public static final void preserveAspectRatio(@NotNull VideoView videoView, @NotNull MediaPlayer mediaPlayer) {
        C2PO.A0N(videoView, mediaPlayer);
        float videoWidth = (mediaPlayer.getVideoWidth() / mediaPlayer.getVideoHeight()) / (videoView.getWidth() / videoView.getHeight());
        if (videoWidth >= 1.0f) {
            videoView.setScaleX(videoWidth);
        } else {
            videoView.setScaleY(1.0f / videoWidth);
        }
    }
}

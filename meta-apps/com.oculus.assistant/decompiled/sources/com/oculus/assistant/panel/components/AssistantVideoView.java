package com.oculus.assistant.panel.components;

import X.AnonymousClass002;
import X.C02910Rs;
import X.C02940Rv;
import android.content.Context;
import android.media.MediaPlayer;
import android.util.AttributeSet;
import android.widget.FrameLayout;
import android.widget.VideoView;
import com.facebook.proxygen.TraceFieldType;

/* loaded from: classes2.dex */
public final class AssistantVideoView extends FrameLayout {
    public boolean loops;
    public VideoView videoView;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantVideoView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        String attributeValue;
        C02940Rv.A07(context, 1);
        VideoView videoView = new VideoView(context);
        this.videoView = videoView;
        addView(videoView);
        if (attributeSet != null && (attributeValue = attributeSet.getAttributeValue("http://schemas.android.com/apk/res-auto", TraceFieldType.Uri)) != null) {
            setVideo(AnonymousClass002.A08("android.resource://", context.getPackageName(), "/raw/", attributeValue));
        }
        this.loops = attributeSet != null ? attributeSet.getAttributeBooleanValue("http://schemas.android.com/apk/res-auto", "loops", false) : false;
        VideoView videoView2 = this.videoView;
        if (videoView2 != null) {
            videoView2.setOnPreparedListener(new MediaPlayer.OnPreparedListener() { // from class: com.oculus.assistant.panel.components.AssistantVideoView.1
                @Override // android.media.MediaPlayer.OnPreparedListener
                public final void onPrepared(MediaPlayer mediaPlayer) {
                    mediaPlayer.setLooping(AssistantVideoView.this.loops);
                }
            });
        }
    }

    public final void setVideo(String str) {
        C02940Rv.A07(str, 0);
        VideoView videoView = this.videoView;
        if (videoView != null) {
            videoView.setVideoPath(str);
        }
        VideoView videoView2 = this.videoView;
        if (videoView2 != null) {
            videoView2.start();
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AssistantVideoView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
        C02940Rv.A07(context, 1);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AssistantVideoView(Context context) {
        this(context, null, 0);
        C02940Rv.A07(context, 1);
    }

    public /* synthetic */ AssistantVideoView(Context context, AttributeSet attributeSet, int i, int i2, C02910Rs c02910Rs) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }
}

package com.oculus.panelapp.messenger.views.composer;

import android.content.Context;
import android.graphics.drawable.AnimationDrawable;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.util.AudioRecorder;
import com.oculus.panelapp.messenger.views.ComposeBarType;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import java.io.File;
import kotlin.AnonymousClass002;
import kotlin.C3wx;
import kotlin.C3xa;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AudioMessageController {
    public static final String TAG = LoggingUtil.tag(AudioMessageController.class);
    public OCButton mAudioInputButton;

    @Nullable
    public AudioRecorder mAudioRecorder;

    @Nullable
    public File mAudioTempFile;

    public void resetAudioMessage() {
        this.mAudioTempFile = null;
    }

    public void destroy() {
        AudioRecorder audioRecorder = this.mAudioRecorder;
        if (audioRecorder != null) {
            audioRecorder.stopRecording();
            this.mAudioRecorder = null;
        }
        OCButton oCButton = this.mAudioInputButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        oCButton.mOnHoverListener = null;
    }

    @Nullable
    public File getAudioMessage() {
        return this.mAudioTempFile;
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-composer-AudioMessageController, reason: not valid java name */
    public /* synthetic */ void m503x72ffc914(MessengerViewModel messengerViewModel, View view) {
        AudioRecorder audioRecorder = this.mAudioRecorder;
        if (audioRecorder != null) {
            audioRecorder.stopRecording();
            this.mAudioRecorder = null;
            messengerViewModel.setComposeBarType(ComposeBarType.NOT_FOCUSED);
            this.mAudioTempFile.getAbsolutePath();
            return;
        }
        try {
            this.mAudioTempFile = File.createTempFile("audiomessagetemprecording", ".mp4");
        } catch (Exception unused) {
            Log.e(TAG, "Audio temp file failed to create.");
        }
        if (this.mAudioTempFile != null) {
            messengerViewModel.setComposeBarType(ComposeBarType.AUDIO_INPUT);
            AudioRecorder audioRecorder2 = new AudioRecorder();
            this.mAudioRecorder = audioRecorder2;
            audioRecorder2.startRecording(this.mAudioTempFile);
        }
    }

    public AudioMessageController(MessengerPanelApp messengerPanelApp, Context context, final MessengerViewModel messengerViewModel, final ComposerBarBindingHolder composerBarBindingHolder, OCButton oCButton) {
        this.mAudioInputButton = oCButton;
        messengerViewModel.setIsInlineDictationEnabled(true);
        composerBarBindingHolder.addOnRebindCallback(new C3wx() { // from class: com.oculus.panelapp.messenger.views.composer.AudioMessageController.1
            @Override // kotlin.C3wx
            public void onBound(C3xa c3xa) {
                ComposerBarBindingHolder composerBarBindingHolder2 = composerBarBindingHolder;
                if (c3xa != composerBarBindingHolder2.getActualBinding()) {
                    throw AnonymousClass002.A02();
                }
                Drawable background = composerBarBindingHolder2.audioInputButton.getBackground();
                if (background instanceof AnimationDrawable) {
                    ((AnimationDrawable) background).start();
                }
            }
        });
        oCButton.mEventHandler = messengerPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.composer.AudioMessageController$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                AudioMessageController.this.m503x72ffc914(messengerViewModel, view);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.composer.AudioMessageController$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return AudioMessageController.lambda$new$1(MessengerViewModel.this, view, motionEvent);
            }
        };
    }

    public static /* synthetic */ boolean lambda$new$1(MessengerViewModel messengerViewModel, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            messengerViewModel.setAudioInputButtonHovered(true);
            return true;
        }
        if (actionMasked == 10) {
            messengerViewModel.setAudioInputButtonHovered(false);
        }
        return true;
    }
}

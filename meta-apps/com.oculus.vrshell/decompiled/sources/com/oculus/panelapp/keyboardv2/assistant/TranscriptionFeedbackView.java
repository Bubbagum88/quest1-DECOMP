package com.oculus.panelapp.keyboardv2.assistant;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.text.SpannableStringBuilder;
import android.text.style.StyleSpan;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageButton;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TranscriptionFeedbackView extends LinearLayout {
    private static String TAG = "TranscriptionFeedbackView";
    public LinearLayout mConfirmationMessage;
    private TextView mConfirmationText;
    private Handler mHandler;
    private Runnable mHideRunnable;
    private ImageButton mNegativeFeedback;
    public ImageButton mNegativeFeedbackResult;
    private ImageButton mPositiveFeedback;
    public ImageButton mPositiveFeedbackResult;
    public LinearLayout mRequestMessage;
    private boolean mScheduled;
    public KeyboardTranscription mTranscription;

    public /* synthetic */ void lambda$new$0$TranscriptionFeedbackView() {
        setVisibility(8);
    }

    public TranscriptionFeedbackView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mHideRunnable = new Runnable() { // from class: com.oculus.panelapp.keyboardv2.assistant.-$$Lambda$TranscriptionFeedbackView$LTGSQvQES_hIxpjmMe_pS-CMu2c
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$0$TranscriptionFeedbackView();
            }
        };
        Log.i(TAG, "TranscriptionFeedbackView created");
        this.mHandler = new Handler(Looper.getMainLooper());
    }

    public final void initialize() {
        this.mRequestMessage = (LinearLayout) Assertions.assertNotNull((LinearLayout) findViewById(R.id.keyboard_transcription_feedback_request));
        this.mConfirmationMessage = (LinearLayout) Assertions.assertNotNull((LinearLayout) findViewById(R.id.keyboard_transcription_feedback_confirmation));
        this.mPositiveFeedback = (ImageButton) Assertions.assertNotNull((ImageButton) findViewById(R.id.keyboard_transcription_feedback_positive));
        this.mNegativeFeedback = (ImageButton) Assertions.assertNotNull((ImageButton) findViewById(R.id.keyboard_transcription_feedback_negative));
        this.mPositiveFeedbackResult = (ImageButton) Assertions.assertNotNull((ImageButton) findViewById(R.id.keyboard_transcription_feedback_positive_after));
        this.mNegativeFeedbackResult = (ImageButton) Assertions.assertNotNull((ImageButton) findViewById(R.id.keyboard_transcription_feedback_negative_after));
        this.mConfirmationText = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.keyboard_transcription_confirmation_text));
        this.mPositiveFeedback.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.keyboardv2.assistant.-$$Lambda$TranscriptionFeedbackView$9boj0HVAAuBCv_tE0lS5kuYxR9c
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$TranscriptionFeedbackView(view);
            }
        });
        this.mNegativeFeedback.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.keyboardv2.assistant.-$$Lambda$TranscriptionFeedbackView$6GyIdHMCnnSd4E8zlQIs5pfqJ8E
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$TranscriptionFeedbackView(view);
            }
        });
        this.mPositiveFeedback.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.keyboardv2.assistant.-$$Lambda$TranscriptionFeedbackView$In9POQtXE9bcDZ5UX9yuleUjBRk
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initialize$3$TranscriptionFeedbackView(view, motionEvent);
            }
        });
        this.mNegativeFeedback.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.keyboardv2.assistant.-$$Lambda$TranscriptionFeedbackView$B8ci-qwcpm58ALMXPHROWzIaWQ0
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initialize$4$TranscriptionFeedbackView(view, motionEvent);
            }
        });
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.keyboardv2.assistant.-$$Lambda$TranscriptionFeedbackView$9GFdErBcS_llAVUaXQSqFi-GjBE
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initialize$5$TranscriptionFeedbackView(view, motionEvent);
            }
        });
        String string = getContext().getString(R.string.transcription_feedback_thanks);
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(string);
        spannableStringBuilder.setSpan(new StyleSpan(1), 0, string.length(), 33);
        this.mConfirmationText.setText(spannableStringBuilder);
        setVisibility(8);
        this.mRequestMessage.setVisibility(0);
        this.mConfirmationMessage.setVisibility(8);
    }

    public /* synthetic */ void lambda$initialize$1$TranscriptionFeedbackView(View view) {
        this.mTranscription.submitFeedback("positive");
        this.mRequestMessage.setVisibility(8);
        this.mConfirmationMessage.setVisibility(0);
        this.mNegativeFeedbackResult.setVisibility(8);
        this.mPositiveFeedbackResult.setVisibility(0);
        scheduleHide();
    }

    public /* synthetic */ void lambda$initialize$2$TranscriptionFeedbackView(View view) {
        this.mTranscription.submitFeedback("negative");
        this.mRequestMessage.setVisibility(8);
        this.mConfirmationMessage.setVisibility(0);
        this.mNegativeFeedbackResult.setVisibility(0);
        this.mPositiveFeedbackResult.setVisibility(8);
        scheduleHide();
    }

    public /* synthetic */ boolean lambda$initialize$3$TranscriptionFeedbackView(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mTranscription.hoverFeedback();
        return false;
    }

    public /* synthetic */ boolean lambda$initialize$4$TranscriptionFeedbackView(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mTranscription.hoverFeedback();
        return false;
    }

    public /* synthetic */ boolean lambda$initialize$5$TranscriptionFeedbackView(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 9) {
            this.mScheduled = false;
            this.mHandler.removeCallbacks(this.mHideRunnable);
        } else if (action == 10) {
            scheduleHide();
        }
        return false;
    }

    public void scheduleHide() {
        if (this.mScheduled) {
            return;
        }
        this.mScheduled = true;
        this.mHandler.postDelayed(this.mHideRunnable, 3000L);
    }
}

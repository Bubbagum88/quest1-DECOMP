package com.oculus.panelapp.assistant.attentionui;

import android.animation.Animator;
import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import com.facebook.common.time.SystemClock;
import com.facebook.common.util.StringLocaleUtil;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AssistantUiLifecycleContract;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import com.oculus.panelapp.assistant.R;
import com.oculus.panelapp.assistant.animation.AnimationSetManager;
import com.oculus.panelapp.assistant.animation.listeners.AnimEndedListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimStartListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimSuccessListener;
import com.oculus.panelapp.assistant.config.AttentionSystemConfig;
import com.oculus.panelapp.assistant.config.BroadcastConfig;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import com.oculus.panelapp.assistant.dialogs.components.LinearLayoutComponent;
import com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent;
import com.oculus.panelapp.assistant.dialogs.components.TextComponent;
import com.oculus.panelapp.assistant.logging.OculusWakewordInteractionsLogger;
import java.util.ArrayList;
import java.util.HashMap;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AssistantAttentionViewV2 extends FrameLayout implements ISurface {
    private final String TAG;
    private AssistantPanelApp mApp;
    private FrameLayout mContentContainer;
    private boolean mDebuggingEnabled;
    private boolean mHasShownImage;

    @Nullable
    private OnHiddenListener mHiddenListener;

    @Nullable
    private AnimationSetManager mHideAnimManager;

    @Nullable
    private OnHidingListener mHidingListener;
    private RemoteImageViewComponent mIcon;
    private String mId;

    @Nullable
    private OculusWakewordInteractionsLogger mInteractionsLogger;
    private final HashMap<String, BaseComponent> mInteractiveComponents;
    private boolean mIsContainerShown;

    @Nullable
    private AnimationSetManager mLastRunningShowAnimManager;

    @Nullable
    private AttentionSystemConfig mLastShownConfig;

    @Nullable
    private String mLastState;

    @Nullable
    private OnShowMessageStartListener mOnShowMessageStartListener;

    @Nullable
    private OnShownListener mOnShownListener;
    private final AnimSuccessListener mOnShownListenerHandler;
    private final ArrayList<AnimationSetManager> mQueueShowAnimManager;

    @Nullable
    private LinearLayout mTextContainer;

    @Nullable
    private View mTextContent;

    @Nullable
    private TextComponent mTextContentMessage;

    @Nullable
    private TextComponent mTextContentSubMessage;
    private View mViewContainer;

    public interface OnCloseClickedListener {
        void onCloseClicked();
    }

    public interface OnHiddenListener {
        void onHidden();
    }

    public interface OnHidingListener {
        void onHiding();
    }

    public interface OnShowMessageStartListener {
        void onShowMessageStart();
    }

    public interface OnShownListener {
        void onShown(String str);
    }

    private boolean isContainerShort(int i, int i2) {
        return i > i2;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public String getSurfaceType() {
        return AssistantDialogContract.DialogTypes.ATTENTION_SYSTEM_SURFACE;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public long getVisibleDuration() {
        return 0L;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public boolean updateSurface(JSONObject jSONObject) throws JSONException {
        return false;
    }

    private AnimSuccessListener createHiddenHandler(final BroadcastConfig broadcastConfig) {
        return new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$AHe6yXfQvB0sqN8irlwR_gwwvAM
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createHiddenHandler$0$AssistantAttentionViewV2(broadcastConfig);
            }
        });
    }

    public /* synthetic */ void lambda$createHiddenHandler$0$AssistantAttentionViewV2(BroadcastConfig broadcastConfig) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDDEN, this, broadcastConfig);
        OnHiddenListener onHiddenListener = this.mHiddenListener;
        if (onHiddenListener != null) {
            onHiddenListener.onHidden();
        }
        this.mViewContainer.setVisibility(8);
    }

    private AnimStartListener createHidingHandler(final BroadcastConfig broadcastConfig) {
        return new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$rdSmcb_flC379Besx9OIV6at7VY
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createHidingHandler$1$AssistantAttentionViewV2(broadcastConfig);
            }
        });
    }

    public /* synthetic */ void lambda$createHidingHandler$1$AssistantAttentionViewV2(BroadcastConfig broadcastConfig) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDING, this, broadcastConfig);
        OnHidingListener onHidingListener = this.mHidingListener;
        if (onHidingListener != null) {
            onHidingListener.onHiding();
        }
    }

    public /* synthetic */ void lambda$new$2$AssistantAttentionViewV2() {
        OnShownListener onShownListener = this.mOnShownListener;
        if (onShownListener != null) {
            onShownListener.onShown(this.mId);
        }
    }

    public AssistantAttentionViewV2(Context context) {
        super(context);
        this.TAG = AssistantAttentionViewV2.class.getSimpleName();
        this.mId = "";
        this.mQueueShowAnimManager = new ArrayList<>();
        this.mIsContainerShown = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$0EDxTAfiZn3jFTM0X3o1w37Qv5A
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionViewV2();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantAttentionViewV2(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.TAG = AssistantAttentionViewV2.class.getSimpleName();
        this.mId = "";
        this.mQueueShowAnimManager = new ArrayList<>();
        this.mIsContainerShown = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$0EDxTAfiZn3jFTM0X3o1w37Qv5A
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionViewV2();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantAttentionViewV2(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.TAG = AssistantAttentionViewV2.class.getSimpleName();
        this.mId = "";
        this.mQueueShowAnimManager = new ArrayList<>();
        this.mIsContainerShown = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$0EDxTAfiZn3jFTM0X3o1w37Qv5A
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionViewV2();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantAttentionViewV2(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.TAG = AssistantAttentionViewV2.class.getSimpleName();
        this.mId = "";
        this.mQueueShowAnimManager = new ArrayList<>();
        this.mIsContainerShown = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$0EDxTAfiZn3jFTM0X3o1w37Qv5A
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionViewV2();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    @Initializer
    public void initialize(AssistantPanelApp assistantPanelApp) {
        this.mApp = assistantPanelApp;
        AssistantPanelApp assistantPanelApp2 = this.mApp;
        if (assistantPanelApp2 != null) {
            this.mInteractionsLogger = assistantPanelApp2.getInteractionsLogger();
        }
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public String getSurfaceId() {
        return this.mId;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public AssistantPanelApp getApp() {
        return this.mApp;
    }

    @Initializer
    private void init(Context context) {
        LayoutInflater.from(context).inflate(R.layout.attention_view_v2, this);
        this.mViewContainer = (View) Assertions.assertNotNull(findViewById(R.id.view_container), "Can't find attention view in layout");
        this.mContentContainer = (FrameLayout) Assertions.assertNotNull((FrameLayout) findViewById(R.id.content_container), "Can't find content container in layout");
        this.mIcon = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) findViewById(R.id.icon), "Can't find icon in layout");
        this.mViewContainer.setScaleX(0.0f);
        this.mViewContainer.setScaleY(0.0f);
        this.mContentContainer.setAlpha(0.0f);
    }

    public void setOnShowMessageStartListener(OnShowMessageStartListener onShowMessageStartListener) {
        this.mOnShowMessageStartListener = onShowMessageStartListener;
    }

    public void setOnHiddenListener(OnHiddenListener onHiddenListener) {
        this.mHiddenListener = onHiddenListener;
    }

    public void setOnHidingListener(OnHidingListener onHidingListener) {
        this.mHidingListener = onHidingListener;
    }

    private void applyJson(BaseComponent baseComponent, JSONObject jSONObject) {
        if (jSONObject == null) {
            return;
        }
        try {
            baseComponent.applyJson(this, jSONObject);
        } catch (JSONException e) {
            showJsonError(e);
            String message = e.getMessage();
            if (message == null) {
                message = StringLocaleUtil.formatStrLocaleSensitive("JSONException in AssistantAttentionView2::applyJson %s", jSONObject.toString());
            }
            throw new IllegalArgumentException(message);
        }
    }

    private void updateIcon(AttentionSystemConfig attentionSystemConfig) {
        if (attentionSystemConfig.getIcon() != null) {
            this.mHasShownImage = true;
            applyJson(this.mIcon, attentionSystemConfig.getIcon());
        } else {
            if (this.mHasShownImage) {
                return;
            }
            this.mHasShownImage = true;
            applyDefaultIcon();
        }
    }

    public void applyDefaultIcon() {
        this.mIcon.setImageResourceFromProvider("ic_attn_default");
    }

    private void showIcon(AttentionSystemConfig attentionSystemConfig) {
        updateIcon(attentionSystemConfig);
        this.mIcon.setAlpha(1.0f);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onShowUpdate, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public void lambda$enqueueShowContainer$4$AssistantAttentionViewV2(AttentionSystemConfig attentionSystemConfig) {
        this.mViewContainer.setVisibility(0);
        this.mLastShownConfig = attentionSystemConfig;
        if (this.mInteractionsLogger != null && AttentionSystemContract.States.LISTENING.equals(attentionSystemConfig.getState())) {
            this.mInteractionsLogger.logIntentReceivedAndDisplayedEvents(attentionSystemConfig.getInteractionId(), this.mApp.getAndResetLastReceivedAttentionSystemTimestamp(), SystemClock.get().now());
        }
        OnShowMessageStartListener onShowMessageStartListener = this.mOnShowMessageStartListener;
        if (onShowMessageStartListener != null) {
            onShowMessageStartListener.onShowMessageStart();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onContentUpdate, reason: merged with bridge method [inline-methods] */
    public void lambda$changeContainerHeight$9$AssistantAttentionViewV2(AttentionSystemConfig attentionSystemConfig) {
        this.mContentContainer.addView(this.mTextContent);
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_SHOWN, this, attentionSystemConfig.getBroadcastConfig());
        runNextAnimator();
    }

    private int convertPXtoDP(int i) {
        return Math.round(i / (getContext().getResources().getDisplayMetrics().xdpi / 160.0f));
    }

    private boolean isContainerTall(int i, int i2) {
        return i2 > ((int) getResources().getDimension(R.dimen.attention_view_avatar_height_v2)) && i2 > i;
    }

    private void enqueueShowAvatar(AnimationSetManager animationSetManager, final AttentionSystemConfig attentionSystemConfig) {
        ObjectAnimator objectAnimatorEnqueueContinueFadeAndScale = animationSetManager.enqueueContinueFadeAndScale(this.mViewContainer, true);
        showIcon(attentionSystemConfig);
        objectAnimatorEnqueueContinueFadeAndScale.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$VbxZrP9gLTOciTA0t_0glAW94kU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowAvatar$3$AssistantAttentionViewV2(attentionSystemConfig);
            }
        }));
    }

    private void enqueueShowContainer(final AnimationSetManager animationSetManager, final AttentionSystemConfig attentionSystemConfig) throws Resources.NotFoundException {
        Animator animatorEnqueueViewWidthRes = animationSetManager.enqueueViewWidthRes(this.mViewContainer, R.dimen.attention_view_max_width_v2, R.dimen.attention_view_max_width_v2);
        showIcon(attentionSystemConfig);
        animatorEnqueueViewWidthRes.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$8ATjnTOLgN_3tn0Y8Y-DvT6E8dw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContainer$4$AssistantAttentionViewV2(attentionSystemConfig);
            }
        }));
        animatorEnqueueViewWidthRes.addListener(new AnimEndedListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$LwTD39KdcETlNmCDJ8Mutr8HD1M
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContainer$5$AssistantAttentionViewV2(animationSetManager, attentionSystemConfig);
            }
        }));
    }

    private void enqueueShowContent(final AnimationSetManager animationSetManager, final AttentionSystemConfig attentionSystemConfig) {
        Animator animatorEnqueue = animationSetManager.enqueue(ValueAnimator.ofFloat(0.0f, 1.0f));
        showIcon(attentionSystemConfig);
        animatorEnqueue.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$MxApTE6Xj_zbPhzYCmzvsrSwNKQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContent$6$AssistantAttentionViewV2(attentionSystemConfig, animationSetManager);
            }
        }));
    }

    public /* synthetic */ void lambda$enqueueShowContent$6$AssistantAttentionViewV2(AttentionSystemConfig attentionSystemConfig, AnimationSetManager animationSetManager) {
        lambda$enqueueShowContainer$4$AssistantAttentionViewV2(attentionSystemConfig);
        updateContent(animationSetManager, attentionSystemConfig);
    }

    private void enqueueShow(AnimationSetManager animationSetManager, AttentionSystemConfig attentionSystemConfig) throws Resources.NotFoundException {
        if (!this.mIsContainerShown) {
            enqueueShowContainer(animationSetManager, attentionSystemConfig);
            this.mIsContainerShown = true;
        } else {
            enqueueShowContent(animationSetManager, attentionSystemConfig);
        }
    }

    private void enqueueHideContainer(AnimationSetManager animationSetManager, long j, BroadcastConfig broadcastConfig) {
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 1.0f);
        valueAnimatorOfFloat.setDuration(50L);
        valueAnimatorOfFloat.addListener(createHidingHandler(broadcastConfig));
        animationSetManager.enqueue(valueAnimatorOfFloat);
        valueAnimatorOfFloat.setStartDelay(j);
        animationSetManager.enqueueContinueFade(this.mContentContainer, false);
        int dimension = (int) getResources().getDimension(R.dimen.attention_view_avatar_width_v2);
        int dimension2 = (int) getResources().getDimension(R.dimen.attention_view_avatar_height_v2);
        animationSetManager.enqueuePlayAnimationsTogether(animationSetManager.createViewWidth(this.mViewContainer, dimension, this.mViewContainer.getWidth()), animationSetManager.createViewHeight(this.mViewContainer, dimension2, this.mViewContainer.getHeight()));
        animationSetManager.enqueueFadeAndScale(this.mViewContainer, false).addListener(createHiddenHandler(broadcastConfig));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: fadeInContent, reason: merged with bridge method [inline-methods] */
    public void lambda$enqueueShowContainer$5$AssistantAttentionViewV2(final AnimationSetManager animationSetManager, final AttentionSystemConfig attentionSystemConfig) {
        ObjectAnimator objectAnimatorCreateContinueFade;
        if (attentionSystemConfig.getJson().has(AssistantComponentContract.Components.RemoteImageViewComponent.TRANSITION)) {
            objectAnimatorCreateContinueFade = animationSetManager.createFade(this.mContentContainer, true);
        } else {
            objectAnimatorCreateContinueFade = animationSetManager.createContinueFade(this.mContentContainer, true);
        }
        objectAnimatorCreateContinueFade.addListener(this.mOnShownListenerHandler);
        objectAnimatorCreateContinueFade.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$Um54J78LZ04NtdLXGmwGi0eT1-Q
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$fadeInContent$7$AssistantAttentionViewV2(animationSetManager, attentionSystemConfig);
            }
        }));
        objectAnimatorCreateContinueFade.setStartDelay(100L);
        objectAnimatorCreateContinueFade.start();
    }

    public /* synthetic */ void lambda$fadeInContent$7$AssistantAttentionViewV2(AnimationSetManager animationSetManager, AttentionSystemConfig attentionSystemConfig) {
        try {
            onCreateContent(animationSetManager, attentionSystemConfig);
        } catch (JSONException e) {
            showJsonError(e);
        }
    }

    private void updateContent(final AnimationSetManager animationSetManager, final AttentionSystemConfig attentionSystemConfig) {
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 1.0f);
        valueAnimatorOfFloat.addListener(this.mOnShownListenerHandler);
        valueAnimatorOfFloat.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$3P9GIDR8O9CXoavbcKFMqBygRes
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateContent$8$AssistantAttentionViewV2(animationSetManager, attentionSystemConfig);
            }
        }));
        valueAnimatorOfFloat.setStartDelay(100L);
        valueAnimatorOfFloat.start();
    }

    public /* synthetic */ void lambda$updateContent$8$AssistantAttentionViewV2(AnimationSetManager animationSetManager, AttentionSystemConfig attentionSystemConfig) {
        try {
            onCreateContent(animationSetManager, attentionSystemConfig);
        } catch (JSONException e) {
            showJsonError(e);
        }
    }

    private void changeContainerHeight(int i, int i2, final AttentionSystemConfig attentionSystemConfig) {
        Animator animatorEnqueueViewHeight = new AnimationSetManager().enqueueViewHeight(this.mViewContainer, i, i2);
        animatorEnqueueViewHeight.addListener(new AnimEndedListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionViewV2$qIJu1LNlZUjQ_nw4XMVKSQPFeho
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$changeContainerHeight$9$AssistantAttentionViewV2(attentionSystemConfig);
            }
        }));
        animatorEnqueueViewHeight.start();
    }

    private void updateContainer(AttentionSystemConfig attentionSystemConfig) {
        int dimension = (int) getResources().getDimension(R.dimen.attention_view_max_width_v2);
        int dimension2 = (int) getResources().getDimension(R.dimen.attention_view_max_height_v2);
        int iConvertPXtoDP = convertPXtoDP(dimension);
        int iConvertPXtoDP2 = convertPXtoDP(dimension2);
        int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(iConvertPXtoDP, Integer.MIN_VALUE);
        int iMakeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(iConvertPXtoDP2, Integer.MIN_VALUE);
        LinearLayout linearLayout = this.mTextContainer;
        if (linearLayout == null) {
            return;
        }
        linearLayout.measure(iMakeMeasureSpec, iMakeMeasureSpec2);
        int measuredHeight = this.mTextContainer.getMeasuredHeight();
        int height = this.mViewContainer.getHeight();
        if (isContainerShort(measuredHeight, height)) {
            changeContainerHeight(measuredHeight, measuredHeight, attentionSystemConfig);
        } else if (isContainerTall(measuredHeight, height)) {
            changeContainerHeight(measuredHeight, height, attentionSystemConfig);
        } else {
            lambda$changeContainerHeight$9$AssistantAttentionViewV2(attentionSystemConfig);
        }
    }

    private void onCreateContent(AnimationSetManager animationSetManager, AttentionSystemConfig attentionSystemConfig) throws JSONException {
        this.mContentContainer.removeAllViews();
        this.mId = attentionSystemConfig.getId();
        if (attentionSystemConfig.hasTextContent()) {
            onCreateTextContent(attentionSystemConfig);
        } else {
            onCreateSurfaceContent(attentionSystemConfig);
        }
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_CREATED, this, attentionSystemConfig.getBroadcastConfig());
    }

    private void onCreateTextContent(AttentionSystemConfig attentionSystemConfig) {
        if (this.mTextContent == null) {
            this.mTextContent = LayoutInflater.from(getContext()).inflate(R.layout.attention_view_text_v2, (ViewGroup) this.mContentContainer, false);
            this.mTextContainer = (LinearLayout) Assertions.assertNotNull((LinearLayout) this.mTextContent.findViewById(R.id.text_container), "Can't find text container in layout");
            this.mTextContentMessage = (TextComponent) Assertions.assertNotNull((TextComponent) this.mTextContent.findViewById(R.id.message), "Can't find message in layout");
            this.mTextContentMessage.setTextStyle(R.style.attention_system_label);
            this.mTextContentSubMessage = (TextComponent) Assertions.assertNotNull((TextComponent) this.mTextContent.findViewById(R.id.sub_message), "Can't find submessage in layout");
            this.mTextContentSubMessage.setTextStyle(R.style.attention_system_sub_label);
        }
        TextComponent textComponent = this.mTextContentSubMessage;
        if (textComponent != null) {
            updateMessage(textComponent, attentionSystemConfig.getSubMessage(), attentionSystemConfig);
        }
        TextComponent textComponent2 = this.mTextContentMessage;
        if (textComponent2 != null) {
            updateMessage(textComponent2, attentionSystemConfig.getMessage(), attentionSystemConfig);
        }
        updateContainer(attentionSystemConfig);
    }

    private void onCreateSurfaceContent(AttentionSystemConfig attentionSystemConfig) throws JSONException {
        LinearLayoutComponent linearLayoutComponent = (LinearLayoutComponent) LayoutInflater.from(getContext()).inflate(R.layout.layout_content, (ViewGroup) this.mContentContainer, false);
        linearLayoutComponent.initialize(this);
        JSONArray content = attentionSystemConfig.getContent();
        if (content != null) {
            linearLayoutComponent.addComponents(content);
        }
        this.mContentContainer.addView(linearLayoutComponent);
    }

    private void updateMessage(TextComponent textComponent, @Nullable String str, AttentionSystemConfig attentionSystemConfig) {
        if (str == null || TextUtils.isEmpty(str)) {
            textComponent.setVisibility(8);
        } else {
            textComponent.setVisibility(0);
            textComponent.setText(str);
        }
    }

    private void cleanupShowAnimator() {
        AnimationSetManager animationSetManager = this.mLastRunningShowAnimManager;
        if (animationSetManager != null) {
            animationSetManager.clearPendingAnimations();
            this.mLastRunningShowAnimManager.cancel();
        }
    }

    private void cleanupHideAnimator() {
        AnimationSetManager animationSetManager = this.mHideAnimManager;
        if (animationSetManager != null) {
            animationSetManager.clearPendingAnimations();
            this.mHideAnimManager.cancel();
        }
    }

    private void runNextShowAnimator() {
        AnimationSetManager animationSetManagerRemove = this.mQueueShowAnimManager.remove(0);
        if (animationSetManagerRemove != null) {
            animationSetManagerRemove.playPendingAnimations("Show");
        }
        this.mLastRunningShowAnimManager = animationSetManagerRemove;
    }

    private void runHideAnimator() {
        AnimationSetManager animationSetManager = this.mHideAnimManager;
        if (animationSetManager != null) {
            animationSetManager.playPendingAnimations("Show");
        }
    }

    private void runNextAnimator() {
        if (!this.mQueueShowAnimManager.isEmpty()) {
            runNextShowAnimator();
        } else {
            runHideAnimator();
        }
    }

    public void showAttentionView(JSONObject jSONObject) throws JSONException {
        AttentionSystemConfig attentionSystemConfigCreate = AttentionSystemConfig.create(jSONObject);
        this.mApp.setAttentionSystemHitTesting(attentionSystemConfigCreate.isHitTestable());
        cleanupHideAnimator();
        AnimationSetManager animationSetManager = new AnimationSetManager();
        this.mHideAnimManager = new AnimationSetManager();
        animationSetManager.setDebuggingEnabled(this.mDebuggingEnabled);
        this.mHideAnimManager.setDebuggingEnabled(this.mDebuggingEnabled);
        String state = attentionSystemConfigCreate.getState();
        if (state != null) {
            char c = 65535;
            int iHashCode = state.hashCode();
            if (iHashCode != -1420487566) {
                if (iHashCode == 1567879323 && state.equals(AttentionSystemContract.States.LISTENING)) {
                    c = 0;
                }
            } else if (state.equals(AttentionSystemContract.States.TRANSCRIPTION)) {
                c = 1;
            }
            if (c == 0) {
                String str = this.mLastState;
                if (str == null || !str.equals(AttentionSystemContract.States.LISTENING)) {
                    enqueueShowAvatar(animationSetManager, attentionSystemConfigCreate);
                }
            } else if (c == 1) {
                String message = attentionSystemConfigCreate.getMessage();
                if (message != null && !TextUtils.isEmpty(message)) {
                    enqueueShow(animationSetManager, attentionSystemConfigCreate);
                }
            } else {
                enqueueShow(animationSetManager, attentionSystemConfigCreate);
            }
        }
        enqueueHideContainer(this.mHideAnimManager, attentionSystemConfigCreate.getDuration(), attentionSystemConfigCreate.getBroadcastConfig());
        this.mQueueShowAnimManager.add(animationSetManager);
        AnimationSetManager animationSetManager2 = this.mLastRunningShowAnimManager;
        if (animationSetManager2 == null || !animationSetManager2.isRunning()) {
            runNextShowAnimator();
        }
        this.mLastState = state;
    }

    public void hide() {
        BroadcastConfig broadcastConfig;
        AttentionSystemConfig attentionSystemConfig = this.mLastShownConfig;
        if (attentionSystemConfig != null) {
            broadcastConfig = attentionSystemConfig.getBroadcastConfig();
        } else {
            broadcastConfig = new BroadcastConfig();
        }
        AnimationSetManager animationSetManager = new AnimationSetManager();
        enqueueHideContainer(animationSetManager, 0L, broadcastConfig);
        animationSetManager.playPendingAnimations("Hide");
    }

    public void destroy() {
        cleanupShowAnimator();
        cleanupHideAnimator();
        this.mOnShowMessageStartListener = null;
        this.mHiddenListener = null;
        this.mOnShownListener = null;
        this.mIsContainerShown = false;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public void registerComponent(String str, BaseComponent baseComponent) {
        this.mInteractiveComponents.put(str, baseComponent);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public void updateComponent(String str, JSONObject jSONObject) {
        if (!this.mInteractiveComponents.containsKey(str)) {
            Log.e(this.TAG, str + " is not currently registered to receive updates on " + getSurfaceId());
            return;
        }
        try {
            this.mInteractiveComponents.get(str).updateJson(this, jSONObject);
        } catch (JSONException e) {
            Log.e(this.TAG, "Unable to update " + str + ". Error: " + e.getMessage(), e);
        }
    }

    public void setDebuggingEnabled(boolean z) {
        this.mDebuggingEnabled = z;
    }

    private void showJsonError(JSONException jSONException) {
        Log.e(this.TAG, "Unable to show content: " + jSONException.getMessage());
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public BroadcastConfig getBroadcastConfig() {
        AttentionSystemConfig attentionSystemConfig = this.mLastShownConfig;
        return attentionSystemConfig != null ? attentionSystemConfig.getBroadcastConfig() : new BroadcastConfig();
    }
}

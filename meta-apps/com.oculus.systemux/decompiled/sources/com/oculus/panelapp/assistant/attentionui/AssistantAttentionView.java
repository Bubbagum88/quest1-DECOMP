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
import androidx.annotation.Nullable;
import com.facebook.common.time.SystemClock;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AssistantUiLifecycleContract;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import com.oculus.panelapp.assistant.R;
import com.oculus.panelapp.assistant.animation.AnimationSetManager;
import com.oculus.panelapp.assistant.animation.listeners.AnimEndedListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimStartListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimSuccessListener;
import com.oculus.panelapp.assistant.attentionui.ForeignLayoutInflater;
import com.oculus.panelapp.assistant.config.AttentionSystemConfig;
import com.oculus.panelapp.assistant.config.BroadcastConfig;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import com.oculus.panelapp.assistant.dialogs.components.LinearLayoutComponent;
import com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent;
import com.oculus.panelapp.assistant.dialogs.components.TextComponent;
import com.oculus.panelapp.assistant.logging.OculusWakewordInteractionsLogger;
import java.util.HashMap;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AssistantAttentionView extends FrameLayout implements ISurface {
    private final String TAG;
    private Boolean isVisible;
    private AnimationSetManager mAnimManager;
    private AssistantPanelApp mApp;
    private ViewGroup mBottomContainer;
    private OCButton mClose;

    @Nullable
    private OnCloseClickedListener mCloseListener;
    private FrameLayout mContentContainer;
    private int mCurrentDuration;

    @Nullable
    private JSONObject mExpandedSectionLayout;
    private boolean mHasShownImage;

    @Nullable
    private OnHiddenListener mHiddenListener;

    @Nullable
    private OnHidingListener mHidingListener;
    private RemoteImageViewComponent mIcon;
    private String mId;

    @Nullable
    private OculusWakewordInteractionsLogger mInteractionsLogger;
    private final HashMap<String, BaseComponent> mInteractiveComponents;

    @Nullable
    private AttentionSystemConfig mLastShownConfig;

    @Nullable
    private OnShowMessageStartListener mOnShowMessageStartListener;

    @Nullable
    private OnShownListener mOnShownListener;
    private final AnimSuccessListener mOnShownListenerHandler;

    @Nullable
    private ViewGroup mSizeContainer;

    @Nullable
    private View mTextContent;

    @Nullable
    private TextComponent mTextContentMessage;

    @Nullable
    private TextComponent mTextContentSubMessage;
    private ViewGroup mTopContainer;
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
        return new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$AqX-MF80CsqbcdqWIYHdgUwzff8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createHiddenHandler$0$AssistantAttentionView(broadcastConfig);
            }
        });
    }

    public /* synthetic */ void lambda$createHiddenHandler$0$AssistantAttentionView(BroadcastConfig broadcastConfig) {
        this.isVisible = false;
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDDEN, this, broadcastConfig);
        OnHiddenListener onHiddenListener = this.mHiddenListener;
        if (onHiddenListener != null) {
            onHiddenListener.onHidden();
        }
        this.mViewContainer.setVisibility(8);
    }

    private AnimStartListener createHidingHandler(final BroadcastConfig broadcastConfig) {
        return new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$KxkaBNhOGdNLJkTjjOH6mcwI5zU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createHidingHandler$1$AssistantAttentionView(broadcastConfig);
            }
        });
    }

    public /* synthetic */ void lambda$createHidingHandler$1$AssistantAttentionView(BroadcastConfig broadcastConfig) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDING, this, broadcastConfig);
        OnHidingListener onHidingListener = this.mHidingListener;
        if (onHidingListener != null) {
            onHidingListener.onHiding();
        }
    }

    public /* synthetic */ void lambda$new$2$AssistantAttentionView() {
        OnShownListener onShownListener = this.mOnShownListener;
        if (onShownListener != null) {
            onShownListener.onShown(this.mId);
        }
    }

    public AssistantAttentionView(Context context) {
        super(context);
        this.TAG = AssistantAttentionView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.mCurrentDuration = -1;
        this.isVisible = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$AXxDxho50sa7_9nfn9m1DY0oZ3g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionView();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantAttentionView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.TAG = AssistantAttentionView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.mCurrentDuration = -1;
        this.isVisible = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$AXxDxho50sa7_9nfn9m1DY0oZ3g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionView();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantAttentionView(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.TAG = AssistantAttentionView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.mCurrentDuration = -1;
        this.isVisible = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$AXxDxho50sa7_9nfn9m1DY0oZ3g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionView();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantAttentionView(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.TAG = AssistantAttentionView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.mCurrentDuration = -1;
        this.isVisible = false;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$AXxDxho50sa7_9nfn9m1DY0oZ3g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantAttentionView();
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
        this.mClose.setEventHandler(this.mApp);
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
        LayoutInflater.from(context).inflate(R.layout.attn_system_view, this);
        this.mViewContainer = (View) Assertions.assertNotNull(findViewById(R.id.assistant_attention_view), "Can't find attention view in layout");
        this.mContentContainer = (FrameLayout) Assertions.assertNotNull((FrameLayout) findViewById(R.id.content_container), "Can't find content container in layout");
        this.mIcon = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) findViewById(R.id.icon), "Can't find icon in layout");
        this.mClose = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.close), "Can't find close button in layout");
        this.mBottomContainer = (ViewGroup) Assertions.assertNotNull((ViewGroup) findViewById(R.id.bottom_part_container));
        this.mTopContainer = (ViewGroup) Assertions.assertNotNull((ViewGroup) findViewById(R.id.top_part_container));
        this.mClose.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$HBigt7rL93Czf5wyTq-UFG5Otcs
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$init$3$AssistantAttentionView(view);
            }
        });
        this.mViewContainer.setScaleX(0.0f);
        this.mViewContainer.setScaleY(0.0f);
        this.mClose.setAlpha(0.0f);
        this.mClose.setVisibility(8);
        this.mContentContainer.setAlpha(0.0f);
    }

    public /* synthetic */ void lambda$init$3$AssistantAttentionView(View view) {
        OnCloseClickedListener onCloseClickedListener = this.mCloseListener;
        if (onCloseClickedListener != null) {
            onCloseClickedListener.onCloseClicked();
            hide();
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        this.mSizeContainer = (ViewGroup) findViewById(R.id.size_container);
        this.mViewContainer.addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$H8kfBU113a5B7bsdoj9eO-0ZKDc
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                this.f$0.lambda$onAttachedToWindow$4$AssistantAttentionView(view, i, i2, i3, i4, i5, i6, i7, i8);
            }
        });
    }

    public /* synthetic */ void lambda$onAttachedToWindow$4$AssistantAttentionView(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        if (view == null) {
            return;
        }
        float measuredHeight = view.getMeasuredHeight() / view.getContext().getResources().getDimensionPixelSize(R.dimen.attention_system_max_height_v1);
        AssistantPanelApp assistantPanelApp = this.mApp;
        if (assistantPanelApp != null) {
            assistantPanelApp.clipLayerBy(1.0f, measuredHeight);
        }
    }

    public void setOnShowMessageStartListener(OnShowMessageStartListener onShowMessageStartListener) {
        this.mOnShowMessageStartListener = onShowMessageStartListener;
    }

    public void setOnCloseClickedListener(OnCloseClickedListener onCloseClickedListener) {
        this.mCloseListener = onCloseClickedListener;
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
                message = String.format("JSONException in AssistantAttentionView::applyJson %s", jSONObject.toString());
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

    private Animator enqueueShowContainer(final AttentionSystemConfig attentionSystemConfig) {
        ObjectAnimator objectAnimatorEnqueueContinueFadeAndScale = this.mAnimManager.enqueueContinueFadeAndScale(this.mViewContainer, true);
        updateIcon(attentionSystemConfig);
        this.mIcon.setAlpha(1.0f);
        objectAnimatorEnqueueContinueFadeAndScale.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$C1gxTcPpKZ5p-cf-t7-qjH35UZc
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContainer$5$AssistantAttentionView(attentionSystemConfig);
            }
        }));
        objectAnimatorEnqueueContinueFadeAndScale.addListener(new AnimEndedListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$PAYoBKcSTbopxTAwjI631V76KOQ
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                this.f$0.lambda$enqueueShowContainer$6$AssistantAttentionView(attentionSystemConfig);
            }
        }));
        return this.mAnimManager.enqueueViewWidthRes(this.mViewContainer, R.dimen.attention_system_width, R.dimen.attention_system_width);
    }

    public /* synthetic */ void lambda$enqueueShowContainer$5$AssistantAttentionView(AttentionSystemConfig attentionSystemConfig) {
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

    public /* synthetic */ void lambda$enqueueShowContainer$6$AssistantAttentionView(AttentionSystemConfig attentionSystemConfig) throws Resources.NotFoundException {
        this.isVisible = true;
        if (this.mViewContainer.getWidth() != this.mViewContainer.getResources().getDimensionPixelSize(R.dimen.attention_system_width)) {
            this.mContentContainer.setAlpha(0.0f);
            this.mClose.setAlpha(0.0f);
        }
        enqueueShowContent(attentionSystemConfig);
    }

    private void enqueueShowXmlLayout(JSONObject jSONObject) {
        this.mBottomContainer.removeAllViews();
        View viewInflateLayout = ForeignLayoutInflater.INSTANCE.inflateLayout(jSONObject, ForeignLayoutInflater.Package.ASSISTANT, this.mApp, this.mBottomContainer, new OnExpandedSectionClickListener() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$NOIunxIoozAKybQrcDDy6f8waH4
            @Override // com.oculus.panelapp.assistant.attentionui.OnExpandedSectionClickListener
            public final void onViewClickListener(String str, String str2, String str3) {
                this.f$0.lambda$enqueueShowXmlLayout$7$AssistantAttentionView(str, str2, str3);
            }
        });
        if (viewInflateLayout == null) {
            Log.e(this.TAG, "could not inflate layout. look for ForeignLayoutInflater tag for more logs");
            return;
        }
        viewInflateLayout.measure(0, 0);
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) viewInflateLayout.getLayoutParams();
        int measuredHeight = viewInflateLayout.getMeasuredHeight() + marginLayoutParams.topMargin + marginLayoutParams.bottomMargin;
        this.mBottomContainer.addView(viewInflateLayout);
        this.mViewContainer.setLayerType(2, null);
        int dimension = (int) getContext().getResources().getDimension(R.dimen.attention_system_max_height_v1);
        ViewGroup.MarginLayoutParams marginLayoutParams2 = (ViewGroup.MarginLayoutParams) this.mViewContainer.getLayoutParams();
        Animator animatorCreateResizeAnimation = AnimationFactory.INSTANCE.createResizeAnimation(this.mBottomContainer, null, Integer.valueOf(Math.min(measuredHeight, dimension - ((this.mTopContainer.getMeasuredHeight() + marginLayoutParams2.topMargin) + marginLayoutParams2.bottomMargin))), 500L);
        if (this.isVisible.booleanValue()) {
            animatorCreateResizeAnimation.start();
        } else {
            this.mAnimManager.enqueue(animatorCreateResizeAnimation);
        }
    }

    public /* synthetic */ void lambda$enqueueShowXmlLayout$7$AssistantAttentionView(String str, String str2, String str3) {
        this.mApp.sendExpandedLayoutClickEvent(str, str2, str3, this);
        Log.d(this.TAG, "clicked on: " + str3 + ", viewId: " + str2 + ", layoutName: " + str);
    }

    private void enqueueHideContainer(long j, BroadcastConfig broadcastConfig) throws Resources.NotFoundException {
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 1.0f);
        valueAnimatorOfFloat.setDuration(50L);
        valueAnimatorOfFloat.addListener(createHidingHandler(broadcastConfig));
        this.mAnimManager.enqueue(valueAnimatorOfFloat);
        valueAnimatorOfFloat.setStartDelay(j);
        enqueueHideExpandedSection();
        AnimationSetManager animationSetManager = this.mAnimManager;
        animationSetManager.enqueuePlayAnimationsTogether(animationSetManager.createContinueFade(this.mContentContainer, false), this.mAnimManager.createContinueFade(this.mClose, false));
        this.mAnimManager.enqueueViewWidthRes(this.mViewContainer, R.dimen.attention_system_collapsed_size, R.dimen.attention_system_width);
        this.mAnimManager.enqueueFadeAndScale(this.mViewContainer, false).addListener(createHiddenHandler(broadcastConfig));
    }

    private void enqueueHideExpandedSection() {
        this.mAnimManager.enqueue(AnimationFactory.INSTANCE.createResizeAnimation(this.mBottomContainer, null, 0, 200L));
    }

    private void enqueueShowContent(final AttentionSystemConfig attentionSystemConfig) {
        Animator animatorEnqueuePlayAnimationsTogether;
        AnimationFactory.INSTANCE.createResizeAnimation(this.mTopContainer, null, Integer.valueOf((attentionSystemConfig.hasTextContent() || attentionSystemConfig.getIcon() != null) ? getContext().getResources().getDimensionPixelSize(R.dimen.attention_system_height) : 0), 300L).start();
        if (attentionSystemConfig.getJson().has(AssistantComponentContract.Components.RemoteImageViewComponent.TRANSITION)) {
            AnimationSetManager animationSetManager = this.mAnimManager;
            animatorEnqueuePlayAnimationsTogether = animationSetManager.enqueuePlayAnimationsTogether(animationSetManager.createFade(this.mContentContainer, true), this.mAnimManager.createFade(this.mClose, attentionSystemConfig.isCloseVisible()));
        } else {
            AnimationSetManager animationSetManager2 = this.mAnimManager;
            animatorEnqueuePlayAnimationsTogether = animationSetManager2.enqueuePlayAnimationsTogether(animationSetManager2.createContinueFade(this.mContentContainer, true), this.mAnimManager.createContinueFade(this.mClose, attentionSystemConfig.isCloseVisible()));
        }
        animatorEnqueuePlayAnimationsTogether.addListener(this.mOnShownListenerHandler);
        animatorEnqueuePlayAnimationsTogether.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$EsadqvZgq5n_VgTlxK4-7QgxdUQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContent$8$AssistantAttentionView(attentionSystemConfig);
            }
        }));
        animatorEnqueuePlayAnimationsTogether.addListener(new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantAttentionView$9YXbN38Qxg2-72Lpb-zlIe8w7R8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContent$9$AssistantAttentionView(attentionSystemConfig);
            }
        }));
        animatorEnqueuePlayAnimationsTogether.setStartDelay(100L);
        animatorEnqueuePlayAnimationsTogether.start();
    }

    public /* synthetic */ void lambda$enqueueShowContent$8$AssistantAttentionView(AttentionSystemConfig attentionSystemConfig) {
        try {
            onCreateContent(attentionSystemConfig);
        } catch (JSONException e) {
            showJsonError(e);
        }
    }

    public /* synthetic */ void lambda$enqueueShowContent$9$AssistantAttentionView(AttentionSystemConfig attentionSystemConfig) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_SHOWN, this, attentionSystemConfig.getBroadcastConfig());
    }

    private void onCreateContent(AttentionSystemConfig attentionSystemConfig) throws JSONException {
        this.mContentContainer.removeAllViews();
        this.mId = attentionSystemConfig.getId();
        if (attentionSystemConfig.hasTextContent()) {
            onCreateTextContent(attentionSystemConfig);
        } else {
            onCreateSurfaceContent(attentionSystemConfig);
        }
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_CREATED, this, attentionSystemConfig.getBroadcastConfig());
        bringChildToFront(this.mViewContainer);
    }

    private void onCreateTextContent(AttentionSystemConfig attentionSystemConfig) {
        if (this.mTextContent == null) {
            this.mTextContent = LayoutInflater.from(getContext()).inflate(R.layout.attn_system_text, (ViewGroup) null);
            this.mTextContentMessage = (TextComponent) Assertions.assertNotNull((TextComponent) this.mTextContent.findViewById(R.id.label), "Can't find message in layout");
            this.mTextContentMessage.setTextStyle(R.style.attention_system_label);
            this.mTextContentSubMessage = (TextComponent) Assertions.assertNotNull((TextComponent) this.mTextContent.findViewById(R.id.sub_label), "Can't find submessage in layout");
            this.mTextContentSubMessage.setTextStyle(R.style.attention_system_sub_label);
        }
        TextComponent textComponent = this.mTextContentSubMessage;
        if (textComponent != null) {
            updateMessage(textComponent, attentionSystemConfig.getSubMessage());
        }
        TextComponent textComponent2 = this.mTextContentMessage;
        if (textComponent2 != null) {
            updateMessage(textComponent2, attentionSystemConfig.getMessage());
        }
        this.mContentContainer.addView(this.mTextContent);
    }

    private void updateMessage(TextComponent textComponent, @Nullable String str) {
        if (str == null || TextUtils.isEmpty(str)) {
            textComponent.setVisibility(8);
        } else {
            textComponent.setVisibility(0);
            textComponent.setText(str, this.mCurrentDuration);
        }
    }

    private void onCreateSurfaceContent(AttentionSystemConfig attentionSystemConfig) throws JSONException {
        LinearLayoutComponent linearLayoutComponent = (LinearLayoutComponent) LayoutInflater.from(getContext()).inflate(R.layout.layout_content, (ViewGroup) null);
        linearLayoutComponent.initialize(this);
        JSONArray content = attentionSystemConfig.getContent();
        if (content != null) {
            linearLayoutComponent.addComponents(content);
        }
        this.mContentContainer.addView(linearLayoutComponent);
    }

    public void showAttentionSystem(JSONObject jSONObject) throws JSONException {
        AttentionSystemConfig attentionSystemConfigCreate = AttentionSystemConfig.create(jSONObject);
        this.mCurrentDuration = attentionSystemConfigCreate.getDuration();
        this.mApp.setAttentionSystemHitTesting(attentionSystemConfigCreate.isHitTestable());
        this.mAnimManager.clearPendingAnimations();
        this.mAnimManager.cancel();
        enqueueShowContainer(attentionSystemConfigCreate);
        if (jSONObject.has(AttentionSystemContract.XmlLayout.XML)) {
            enqueueShowXmlLayout(jSONObject.getJSONObject(AttentionSystemContract.XmlLayout.XML));
            this.mExpandedSectionLayout = jSONObject.getJSONObject(AttentionSystemContract.XmlLayout.XML);
        } else if (this.mExpandedSectionLayout != null) {
            this.mExpandedSectionLayout = null;
            enqueueHideExpandedSection();
        }
        enqueueHideContainer(attentionSystemConfigCreate.getDuration(), attentionSystemConfigCreate.getBroadcastConfig());
        this.mAnimManager.playPendingAnimations("Show");
        Log.d(this.TAG, "showAttentionSystem: " + jSONObject);
    }

    public void hide() {
        BroadcastConfig broadcastConfig;
        AttentionSystemConfig attentionSystemConfig = this.mLastShownConfig;
        if (attentionSystemConfig != null) {
            broadcastConfig = attentionSystemConfig.getBroadcastConfig();
        } else {
            broadcastConfig = new BroadcastConfig();
        }
        enqueueHideContainer(0L, broadcastConfig);
        this.mAnimManager.playPendingAnimations("Hide");
    }

    public void destroy() {
        this.mAnimManager.cancel();
        this.mOnShowMessageStartListener = null;
        this.mCloseListener = null;
        this.mHiddenListener = null;
        this.mOnShownListener = null;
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
        this.mAnimManager.setDebuggingEnabled(z);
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

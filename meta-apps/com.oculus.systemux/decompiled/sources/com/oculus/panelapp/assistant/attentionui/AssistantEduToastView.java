package com.oculus.panelapp.assistant.attentionui;

import android.animation.Animator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.DisplayMetrics;
import android.util.Log;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AssistantUiLifecycleContract;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import com.oculus.panelapp.assistant.R;
import com.oculus.panelapp.assistant.animation.AnimationSetManager;
import com.oculus.panelapp.assistant.animation.listeners.AnimStartListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimSuccessListener;
import com.oculus.panelapp.assistant.config.AttentionSystemConfig;
import com.oculus.panelapp.assistant.config.BroadcastConfig;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import com.oculus.panelapp.assistant.dialogs.components.LinearLayoutComponent;
import com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent;
import com.oculus.panelapp.assistant.dialogs.components.TextComponent;
import com.oculus.panelapp.assistant.ui.HeroVideoView;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.HashMap;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AssistantEduToastView extends FrameLayout implements ISurface {
    private final String TAG;
    private boolean hadCustomDimension;
    private final AnimationSetManager mAnimManager;
    private AssistantPanelApp mApp;

    @Nullable
    private OCButton mClose;

    @Nullable
    private OnCloseClickedListener mCloseListener;

    @Nullable
    private FrameLayout mContentContainer;
    private int mCurrentDuration;
    private boolean mHasShownImage;

    @Nullable
    private OnHiddenListener mHiddenListener;

    @Nullable
    private OnHidingListener mHidingListener;

    @Nullable
    private RemoteImageViewComponent mIcon;
    private String mId;
    private final HashMap<String, BaseComponent> mInteractiveComponents;

    @Nullable
    private AttentionSystemConfig mLastShownConfig;

    @Nullable
    private OnShowMessageStartListener mOnShowMessageStartListener;

    @Nullable
    private OnShownListener mOnShownListener;
    private final AnimSuccessListener mOnShownListenerHandler;

    @Nullable
    private View mTextContent;

    @Nullable
    private TextComponent mTextContentMessage;

    @Nullable
    private TextComponent mTextContentSubMessage;

    @Nullable
    private HeroVideoView mVideoView;

    @Nullable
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
        return AssistantDialogContract.DialogTypes.ATTENTION_SYSTEM_EDUCATIONAL_TOAST;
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
        return new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$56Zqdj2H-mn-ZKwvSiUKqun-fg0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createHiddenHandler$0$AssistantEduToastView(broadcastConfig);
            }
        });
    }

    public /* synthetic */ void lambda$createHiddenHandler$0$AssistantEduToastView(BroadcastConfig broadcastConfig) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDDEN, this, broadcastConfig);
        OnHiddenListener onHiddenListener = this.mHiddenListener;
        if (onHiddenListener != null) {
            onHiddenListener.onHidden();
        }
        View view = this.mViewContainer;
        if (view != null) {
            view.setVisibility(8);
        }
    }

    private AnimStartListener createHidingHandler(final BroadcastConfig broadcastConfig) {
        return new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$sruOuHSIBHlPjgkooQIF0xs0lP8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createHidingHandler$1$AssistantEduToastView(broadcastConfig);
            }
        });
    }

    public /* synthetic */ void lambda$createHidingHandler$1$AssistantEduToastView(BroadcastConfig broadcastConfig) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDING, this, broadcastConfig);
        OnHidingListener onHidingListener = this.mHidingListener;
        if (onHidingListener != null) {
            onHidingListener.onHiding();
        }
    }

    public /* synthetic */ void lambda$new$2$AssistantEduToastView() {
        OnShownListener onShownListener = this.mOnShownListener;
        if (onShownListener != null) {
            onShownListener.onShown(this.mId);
        }
    }

    public AssistantEduToastView(Context context) {
        super(context);
        this.TAG = AssistantEduToastView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.hadCustomDimension = false;
        this.mCurrentDuration = -1;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$FONVeTGiYocsd_FedILwTkv4U48
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantEduToastView();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantEduToastView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.TAG = AssistantEduToastView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.hadCustomDimension = false;
        this.mCurrentDuration = -1;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$FONVeTGiYocsd_FedILwTkv4U48
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantEduToastView();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantEduToastView(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.TAG = AssistantEduToastView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.hadCustomDimension = false;
        this.mCurrentDuration = -1;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$FONVeTGiYocsd_FedILwTkv4U48
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantEduToastView();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    public AssistantEduToastView(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.TAG = AssistantEduToastView.class.getSimpleName();
        this.mId = "";
        this.mAnimManager = new AnimationSetManager();
        this.hadCustomDimension = false;
        this.mCurrentDuration = -1;
        this.mOnShownListenerHandler = new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$FONVeTGiYocsd_FedILwTkv4U48
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$2$AssistantEduToastView();
            }
        });
        this.mInteractiveComponents = new HashMap<>();
        init(context);
    }

    @Initializer
    public void initialize(AssistantPanelApp assistantPanelApp) {
        this.mApp = assistantPanelApp;
        OCButton oCButton = this.mClose;
        if (oCButton != null) {
            oCButton.setEventHandler(this.mApp);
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
        LayoutInflater.from(context).inflate(R.layout.attn_toast_view, this);
        this.mViewContainer = findViewById(R.id.assistant_toast_view);
        this.mContentContainer = (FrameLayout) findViewById(R.id.content_container);
        this.mIcon = (RemoteImageViewComponent) findViewById(R.id.icon);
        this.mClose = (OCButton) findViewById(R.id.close);
        this.mVideoView = (HeroVideoView) findViewById(R.id.toast_video);
        ViewOutlineProvider viewOutlineProvider = new ViewOutlineProvider() { // from class: com.oculus.panelapp.assistant.attentionui.AssistantEduToastView.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                float fApplyDimension = TypedValue.applyDimension(1, 20.0f, AssistantEduToastView.this.getResources().getDisplayMetrics());
                outline.setRoundRect(0, 0, (int) (view.getWidth() + fApplyDimension), view.getHeight(), fApplyDimension);
            }
        };
        HeroVideoView heroVideoView = this.mVideoView;
        if (heroVideoView != null) {
            heroVideoView.setOutlineProvider(viewOutlineProvider);
            this.mVideoView.setClipToOutline(true);
            this.mVideoView.setErrorListener(new HeroVideoView.OnErrorListener() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$9_Cbt8ByCKk2leFKBlPjV548MHU
                @Override // com.oculus.panelapp.assistant.ui.HeroVideoView.OnErrorListener
                public final void onError(Exception exc) {
                    this.f$0.lambda$init$3$AssistantEduToastView(exc);
                }
            });
        }
        OCButton oCButton = this.mClose;
        if (oCButton != null) {
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$kFMzPpZ7_lFL3es7uEglcgbYedA
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$init$4$AssistantEduToastView(view);
                }
            });
            this.mClose.setAlpha(0.0f);
            this.mClose.setVisibility(8);
        }
        View view = this.mViewContainer;
        if (view != null) {
            view.setScaleX(0.0f);
            this.mViewContainer.setScaleY(0.0f);
        }
        FrameLayout frameLayout = this.mContentContainer;
        if (frameLayout != null) {
            frameLayout.setAlpha(0.0f);
        }
    }

    public /* synthetic */ void lambda$init$3$AssistantEduToastView(Exception exc) {
        this.mVideoView.setVisibility(4);
        Log.e(this.TAG, "AssistantEduToastView: Could not play back video. " + exc.getMessage());
    }

    public /* synthetic */ void lambda$init$4$AssistantEduToastView(View view) {
        OnCloseClickedListener onCloseClickedListener = this.mCloseListener;
        if (onCloseClickedListener != null) {
            onCloseClickedListener.onCloseClicked();
            hide();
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

    private void applyJson(BaseComponent baseComponent, @Nullable JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                baseComponent.applyJson(this, jSONObject);
            } catch (JSONException e) {
                showJsonError(e);
                if (e.getMessage() != null) {
                    throw new IllegalArgumentException(e.getMessage());
                }
                throw new IllegalArgumentException();
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateIcon, reason: merged with bridge method [inline-methods] */
    public void lambda$enqueueShowContent$8$AssistantEduToastView(AttentionSystemConfig attentionSystemConfig) {
        if (attentionSystemConfig.getIcon() != null) {
            this.mHasShownImage = true;
            RemoteImageViewComponent remoteImageViewComponent = this.mIcon;
            if (remoteImageViewComponent != null) {
                applyJson(remoteImageViewComponent, attentionSystemConfig.getIcon());
                return;
            }
            return;
        }
        if (this.mHasShownImage) {
            return;
        }
        this.mHasShownImage = true;
        applyDefaultIcon();
    }

    public void applyDefaultIcon() {
        RemoteImageViewComponent remoteImageViewComponent = this.mIcon;
        if (remoteImageViewComponent != null) {
            remoteImageViewComponent.setImageResourceFromProvider(AttentionSystemContract.DEFAULT_ICON_NAME);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: playVideo, reason: merged with bridge method [inline-methods] */
    public void lambda$enqueueShowContent$9$AssistantEduToastView(AttentionSystemConfig attentionSystemConfig) {
        HeroVideoView heroVideoView;
        if (attentionSystemConfig.getIcon() == null) {
            String video = attentionSystemConfig.getVideo();
            if (video != null && (heroVideoView = this.mVideoView) != null) {
                heroVideoView.setVisibility(0);
                this.mVideoView.play(video);
            } else {
                Log.e(this.TAG, "Both Image and Video are not set");
            }
        }
    }

    private boolean hasCustomDimensions(BroadcastConfig broadcastConfig) {
        return (broadcastConfig.getWidth() == 0 && broadcastConfig.getHeight() == 0) ? false : true;
    }

    private void handleShowCustomDimensionContainer(final AttentionSystemConfig attentionSystemConfig) {
        int dimension;
        int dimension2;
        if (this.mViewContainer == null) {
            return;
        }
        int width = attentionSystemConfig.getBroadcastConfig().getWidth();
        int height = attentionSystemConfig.getBroadcastConfig().getHeight();
        DisplayMetrics displayMetrics = getContext().getResources().getDisplayMetrics();
        if (width != 0) {
            dimension = DensityUtils.dipToPixelsInt(width, displayMetrics);
        } else {
            dimension = (int) getContext().getResources().getDimension(R.dimen.toast_width);
        }
        if (height != 0) {
            dimension2 = DensityUtils.dipToPixelsInt(height, displayMetrics);
        } else {
            dimension2 = (int) getContext().getResources().getDimension(R.dimen.toast_height);
        }
        resizeViewAndParent(this.mViewContainer, dimension, dimension2);
        this.mAnimManager.enqueueContinueFadeAndScale(this.mViewContainer, true).addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$JROI_J6lOESgbLufqBh4qSlFUCU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$handleShowCustomDimensionContainer$5$AssistantEduToastView(attentionSystemConfig);
            }
        }));
        this.mAnimManager.enqueueViewWidth(this.mViewContainer, dimension, dimension);
        this.hadCustomDimension = true;
    }

    public /* synthetic */ void lambda$handleShowCustomDimensionContainer$5$AssistantEduToastView(AttentionSystemConfig attentionSystemConfig) {
        this.mLastShownConfig = attentionSystemConfig;
        OnShowMessageStartListener onShowMessageStartListener = this.mOnShowMessageStartListener;
        if (onShowMessageStartListener != null) {
            onShowMessageStartListener.onShowMessageStart();
        }
    }

    private void resizeViewAndParent(View view, int i, int i2) {
        View view2 = (View) view.getParent();
        if (view2 != null) {
            view2.setMinimumWidth(i);
            view2.setMinimumHeight(i2);
        }
        view.getLayoutParams().height = i2;
        view.requestLayout();
    }

    private void resizeToDefault() {
        View view = this.mViewContainer;
        if (view == null) {
            return;
        }
        Resources resources = view.getResources();
        resizeViewAndParent(this.mViewContainer, resources.getDimensionPixelSize(R.dimen.toast_width), resources.getDimensionPixelSize(R.dimen.toast_height));
        this.hadCustomDimension = false;
    }

    private void enqueueShowContainer(final AttentionSystemConfig attentionSystemConfig) throws Resources.NotFoundException {
        View view = this.mViewContainer;
        if (view != null) {
            view.setVisibility(0);
            if (hasCustomDimensions(attentionSystemConfig.getBroadcastConfig())) {
                handleShowCustomDimensionContainer(attentionSystemConfig);
                return;
            }
            if (this.hadCustomDimension) {
                resizeToDefault();
            }
            this.mAnimManager.enqueueContinueFadeAndScale(this.mViewContainer, true).addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$vQEmyFAw72-HKPXXCDGQ8BRZVyw
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$enqueueShowContainer$6$AssistantEduToastView(attentionSystemConfig);
                }
            }));
            this.mAnimManager.enqueueViewWidthRes(this.mViewContainer, R.dimen.toast_width, R.dimen.toast_width);
        }
    }

    public /* synthetic */ void lambda$enqueueShowContainer$6$AssistantEduToastView(AttentionSystemConfig attentionSystemConfig) {
        this.mLastShownConfig = attentionSystemConfig;
        OnShowMessageStartListener onShowMessageStartListener = this.mOnShowMessageStartListener;
        if (onShowMessageStartListener != null) {
            onShowMessageStartListener.onShowMessageStart();
        }
    }

    private void enqueueHideContainer(long j, BroadcastConfig broadcastConfig) throws Resources.NotFoundException {
        if (this.mViewContainer == null || this.mContentContainer == null || this.mClose == null) {
            return;
        }
        ValueAnimator valueAnimatorOfFloat = ValueAnimator.ofFloat(0.0f, 1.0f);
        valueAnimatorOfFloat.setDuration(50L);
        valueAnimatorOfFloat.addListener(createHidingHandler(broadcastConfig));
        this.mAnimManager.enqueue(valueAnimatorOfFloat);
        valueAnimatorOfFloat.setStartDelay(j);
        AnimationSetManager animationSetManager = this.mAnimManager;
        animationSetManager.enqueuePlayAnimationsTogether(animationSetManager.createContinueFade(this.mContentContainer, false), this.mAnimManager.createContinueFade(this.mClose, false));
        int width = broadcastConfig.getWidth();
        if (width != 0) {
            this.mAnimManager.enqueueViewWidth(this.mViewContainer, (int) getContext().getResources().getDimension(R.dimen.attention_system_collapsed_size), DensityUtils.dipToPixelsInt(width, getContext().getResources().getDisplayMetrics()));
        } else {
            this.mAnimManager.enqueueViewWidthRes(this.mViewContainer, R.dimen.attention_system_collapsed_size, R.dimen.toast_width);
        }
        this.mAnimManager.enqueueFadeAndScale(this.mViewContainer, false).addListener(createHiddenHandler(broadcastConfig));
    }

    private void enqueueShowContent(final AttentionSystemConfig attentionSystemConfig) {
        Animator animatorEnqueuePlayAnimationsTogether;
        if (this.mContentContainer == null || this.mClose == null) {
            return;
        }
        if (attentionSystemConfig.shouldAnimateContentUpdates() && this.mContentContainer.getChildCount() > 0) {
            this.mAnimManager.enqueueContinueFade(this.mContentContainer, false);
            AnimationSetManager animationSetManager = this.mAnimManager;
            animatorEnqueuePlayAnimationsTogether = animationSetManager.enqueuePlayAnimationsTogether(animationSetManager.createFade(this.mContentContainer, true), this.mAnimManager.createFade(this.mClose, attentionSystemConfig.isCloseVisible()));
        } else {
            AnimationSetManager animationSetManager2 = this.mAnimManager;
            animatorEnqueuePlayAnimationsTogether = animationSetManager2.enqueuePlayAnimationsTogether(animationSetManager2.createContinueFade(this.mContentContainer, true), this.mAnimManager.createContinueFade(this.mClose, attentionSystemConfig.isCloseVisible()));
        }
        animatorEnqueuePlayAnimationsTogether.addListener(this.mOnShownListenerHandler);
        animatorEnqueuePlayAnimationsTogether.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$gpc0tjvsSrrZiLRDnMGpbQRAZX4
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContent$7$AssistantEduToastView(attentionSystemConfig);
            }
        }));
        animatorEnqueuePlayAnimationsTogether.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$kqMy41sHZu7nlxFQUoBBGbLHhic
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContent$8$AssistantEduToastView(attentionSystemConfig);
            }
        }));
        animatorEnqueuePlayAnimationsTogether.addListener(new AnimStartListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$SxXm_Ws0S0fBvBFYW8PMFAVxz9U
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContent$9$AssistantEduToastView(attentionSystemConfig);
            }
        }));
        animatorEnqueuePlayAnimationsTogether.addListener(new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.attentionui.-$$Lambda$AssistantEduToastView$H1hyOfaSBo4kScZ4QJlkIrwFeUw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$enqueueShowContent$10$AssistantEduToastView(attentionSystemConfig);
            }
        }));
    }

    public /* synthetic */ void lambda$enqueueShowContent$7$AssistantEduToastView(AttentionSystemConfig attentionSystemConfig) {
        try {
            onCreateContent(attentionSystemConfig);
        } catch (JSONException e) {
            showJsonError(e);
        }
    }

    public /* synthetic */ void lambda$enqueueShowContent$10$AssistantEduToastView(AttentionSystemConfig attentionSystemConfig) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_SHOWN, this, attentionSystemConfig.getBroadcastConfig());
    }

    private void onCreateContent(AttentionSystemConfig attentionSystemConfig) throws JSONException {
        FrameLayout frameLayout = this.mContentContainer;
        if (frameLayout != null) {
            frameLayout.removeAllViews();
        }
        this.mId = attentionSystemConfig.getId();
        if (attentionSystemConfig.hasTextContent()) {
            onCreateTextContent(attentionSystemConfig);
        } else {
            onCreateSurfaceContent(attentionSystemConfig);
        }
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_CREATED, this, attentionSystemConfig.getBroadcastConfig());
    }

    private void onCreateTextContent(AttentionSystemConfig attentionSystemConfig) {
        TextComponent textComponent;
        if (this.mContentContainer != null) {
            if (this.mTextContent == null) {
                this.mTextContent = LayoutInflater.from(getContext()).inflate(R.layout.attn_system_text, (ViewGroup) null);
                this.mTextContentMessage = (TextComponent) this.mTextContent.findViewById(R.id.label);
                this.mTextContentSubMessage = (TextComponent) this.mTextContent.findViewById(R.id.sub_label);
                TextComponent textComponent2 = this.mTextContentMessage;
                if (textComponent2 != null && this.mTextContentSubMessage != null) {
                    textComponent2.setTextStyle(R.style.attention_system_label);
                    this.mTextContentSubMessage.setTextStyle(R.style.attention_system_sub_label);
                }
            }
            if (this.mTextContentSubMessage != null && (textComponent = this.mTextContentMessage) != null) {
                updateMessage(textComponent, attentionSystemConfig.getMessage());
                updateMessage(this.mTextContentSubMessage, attentionSystemConfig.getSubMessage());
            }
            this.mContentContainer.addView(this.mTextContent);
        }
    }

    private void updateMessage(TextComponent textComponent, String str) {
        if (TextUtils.isEmpty(str)) {
            textComponent.setVisibility(8);
        } else {
            textComponent.setVisibility(0);
            textComponent.setText(str, this.mCurrentDuration / 2);
        }
    }

    private void onCreateSurfaceContent(AttentionSystemConfig attentionSystemConfig) throws JSONException {
        if (this.mContentContainer != null) {
            LinearLayoutComponent linearLayoutComponent = (LinearLayoutComponent) LayoutInflater.from(getContext()).inflate(R.layout.layout_content, (ViewGroup) null);
            linearLayoutComponent.initialize(this);
            linearLayoutComponent.addComponents(attentionSystemConfig.getContent());
            this.mContentContainer.addView(linearLayoutComponent);
        }
    }

    public void showAttentionSystem(JSONObject jSONObject) throws JSONException {
        AttentionSystemConfig attentionSystemConfigCreate = AttentionSystemConfig.create(jSONObject);
        this.mCurrentDuration = attentionSystemConfigCreate.getDuration();
        this.mApp.setAttentionSystemHitTesting(attentionSystemConfigCreate.isHitTestable());
        enqueueShowContainer(attentionSystemConfigCreate);
        enqueueShowContent(attentionSystemConfigCreate);
        enqueueHideContainer(attentionSystemConfigCreate.getDuration(), attentionSystemConfigCreate.getBroadcastConfig());
        this.mAnimManager.playPendingAnimations("Show");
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

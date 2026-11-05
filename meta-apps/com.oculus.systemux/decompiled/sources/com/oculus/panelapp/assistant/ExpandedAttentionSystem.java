package com.oculus.panelapp.assistant;

import android.animation.Animator;
import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.AccelerateInterpolator;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.assistant.animation.AnimationSetManager;
import com.oculus.panelapp.assistant.animation.listeners.AnimEndedListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimSuccessListener;
import com.oculus.panelapp.assistant.attentionui.AnimationFactory;
import com.oculus.panelapp.assistant.attentionui.ForeignLayoutInflater;
import com.oculus.panelapp.assistant.attentionui.OnExpandedSectionClickListener;
import com.oculus.panelapp.assistant.dialogs.AssistantDialog;
import com.oculus.panelapp.assistant.dialogs.IAssistantDialog;
import com.oculus.panelapp.assistant.dialogs.components.LinearLayoutComponent;
import com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent;
import com.oculus.panelapp.assistant.dialogs.components.TextComponent;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ExpandedAttentionSystem extends AssistantDialog {
    public static final String ATTENTION_SYSTEM_CONTROL = "ATTENTION_SYSTEM_CONTROL";
    private static final int FADE_IN_DURATION = 500;
    private static final String TAG = "ExpAttnSystem";
    private AnimationSetManager mAnimManager;
    private OCButton mClose;
    private TextComponent mLabel;
    private RemoteImageViewComponent mStateIcon;
    private TextComponent mSubLabel;
    private View mView;

    @Override // com.oculus.panelapp.assistant.dialogs.AssistantDialog, com.oculus.panelapp.assistant.dialogs.ISurface
    public String getSurfaceType() {
        return AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM;
    }

    public ExpandedAttentionSystem(Context context, AssistantPanelApp assistantPanelApp, @Nullable String str, String str2) {
        super(context, assistantPanelApp, str, str2);
        this.mAnimManager = new AnimationSetManager();
    }

    @Override // com.oculus.panelapp.assistant.dialogs.AssistantDialog
    @Initializer
    protected View onCreateView(Context context) {
        View viewInflate = LayoutInflater.from(context).inflate(R.layout.expanded_attn_view, (ViewGroup) null);
        this.mView = (View) Assertions.assertNotNull(viewInflate.findViewById(R.id.main_view));
        this.mLabel = (TextComponent) Assertions.assertNotNull((TextComponent) this.mView.findViewById(R.id.label), "Can't find label in layout");
        this.mSubLabel = (TextComponent) Assertions.assertNotNull((TextComponent) this.mView.findViewById(R.id.sub_label), "Can't find sub label in layout");
        this.mStateIcon = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) this.mView.findViewById(R.id.icon), "Can't find icon in layout");
        this.mClose = (OCButton) Assertions.assertNotNull((OCButton) this.mView.findViewById(R.id.close), "Can't find close button in layout");
        this.mClose.setEventHandler(this.mApp);
        this.mClose.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$ExpandedAttentionSystem$FcRMo0rksn8AYg7B3T26JXgkeP0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$onCreateView$0$ExpandedAttentionSystem(view);
            }
        });
        this.mView.setAlpha(0.0f);
        this.mView.animate().alpha(1.0f).setDuration(500L).start();
        this.mLabel.setTextStyle(R.style.attention_system_label);
        this.mSubLabel.setTextStyle(R.style.attention_system_sub_label);
        this.mStateIcon.setImageResource(0);
        return viewInflate;
    }

    public /* synthetic */ void lambda$onCreateView$0$ExpandedAttentionSystem(View view) {
        close();
    }

    private void close() {
        sendActionClick("close");
        this.mApp.sendAttentionSystemAction("ATTENTION_SYSTEM_CONTROL", "hide-attention", getBroadcastConfig());
    }

    public static IAssistantDialog createDialog(Context context, AssistantPanelApp assistantPanelApp, JSONObject jSONObject) throws JSONException {
        ExpandedAttentionSystem expandedAttentionSystem = new ExpandedAttentionSystem(context, assistantPanelApp, null, jSONObject.optString("title", ""));
        expandedAttentionSystem.applyJson(jSONObject);
        return expandedAttentionSystem;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.panelapp.assistant.dialogs.AssistantDialog
    public void onApplyJson(JSONObject jSONObject) throws JSONException {
        JSONObject jSONObjectOptJSONObject;
        this.mClose.setVisibility(jSONObject.optBoolean(AssistantDialogContract.Dialog.CLOSE_BUTTON_VISIBLE, this.mClose.getVisibility() == 0) ? 0 : 8);
        applyAttentionsSystemData(jSONObject);
        final JSONObject jSONObjectOptJSONObject2 = jSONObject.optJSONObject("data");
        if (jSONObjectOptJSONObject2 != null && jSONObjectOptJSONObject2.has(AttentionSystemContract.XmlLayout.XML)) {
            jSONObjectOptJSONObject = jSONObjectOptJSONObject2.optJSONObject(AttentionSystemContract.XmlLayout.XML);
        } else {
            jSONObjectOptJSONObject = jSONObject.optJSONObject(AttentionSystemContract.XmlLayout.XML);
        }
        if (jSONObjectOptJSONObject != null) {
            enqueueShowXmlLayout(jSONObjectOptJSONObject);
            Log.d(TAG, "The JSON contains xml, showing the expanded section. " + jSONObject);
            return;
        }
        if (jSONObjectOptJSONObject2 != null) {
            Log.d(TAG, "The JSON has dialog data, showing the dialog. " + getSurfaceType() + " " + jSONObject);
            final ViewGroup viewGroup = (ViewGroup) getContentView();
            if (viewGroup != null) {
                viewGroup.removeAllViews();
            }
            if (viewGroup != null) {
                Animator animatorCreateFadeOutAnimation = AnimationFactory.INSTANCE.createFadeOutAnimation(viewGroup, 300L);
                animatorCreateFadeOutAnimation.addListener(new AnimEndedListener(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$ExpandedAttentionSystem$qmnvD8UvVzsGEnObXBgJ4eiOojI
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$onApplyJson$1$ExpandedAttentionSystem(jSONObjectOptJSONObject2);
                    }
                }));
                this.mAnimManager.enqueue(animatorCreateFadeOutAnimation);
                Animator animatorCreateFadeInAnimation = AnimationFactory.INSTANCE.createFadeInAnimation(viewGroup, 300L);
                animatorCreateFadeOutAnimation.addListener(new AnimEndedListener(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$ExpandedAttentionSystem$ypqA0HsFkny-7Xg4ASZ1drAOaJ0
                    @Override // java.lang.Runnable
                    public final void run() {
                        viewGroup.setAlpha(1.0f);
                    }
                }));
                this.mAnimManager.enqueue(animatorCreateFadeInAnimation);
            } else {
                Log.d(TAG, "the JSON has no dialog data or xml layout. Using the super logic." + jSONObject);
                super.onApplyJson(jSONObjectOptJSONObject2);
            }
            this.mAnimManager.playPendingAnimations("Change Content Exp Attn System");
        }
    }

    public /* synthetic */ void lambda$onApplyJson$1$ExpandedAttentionSystem(JSONObject jSONObject) {
        try {
            super.onApplyJson(jSONObject);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse", e);
        }
    }

    private void enqueueShowXmlLayout(JSONObject jSONObject) {
        ViewGroup viewGroup;
        LinearLayoutComponent linearLayoutComponent = (LinearLayoutComponent) getContentView();
        if (linearLayoutComponent == null || (viewGroup = (ViewGroup) linearLayoutComponent.getParent()) == null) {
            return;
        }
        prepareContentView(false);
        linearLayoutComponent.removeAllViews();
        View viewInflateLayout = ForeignLayoutInflater.INSTANCE.inflateLayout(jSONObject, ForeignLayoutInflater.Package.ASSISTANT, this.mApp, linearLayoutComponent, new OnExpandedSectionClickListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$ExpandedAttentionSystem$BqEkK3Ol4nAEGjjhNqVk3iHL7uw
            @Override // com.oculus.panelapp.assistant.attentionui.OnExpandedSectionClickListener
            public final void onViewClickListener(String str, String str2, String str3) {
                this.f$0.lambda$enqueueShowXmlLayout$3$ExpandedAttentionSystem(str, str2, str3);
            }
        });
        if (viewInflateLayout == null) {
            Log.e(TAG, "could not inflate layout. look for ForeignLayoutInflater tag for more logs");
            return;
        }
        viewInflateLayout.measure(0, 0);
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) viewInflateLayout.getLayoutParams();
        int measuredHeight = viewInflateLayout.getMeasuredHeight() + marginLayoutParams.topMargin + marginLayoutParams.bottomMargin;
        linearLayoutComponent.addChildView(viewInflateLayout);
        viewInflateLayout.bringToFront();
        Animator animatorCreateResizeAnimation = AnimationFactory.INSTANCE.createResizeAnimation(linearLayoutComponent, null, Integer.valueOf(measuredHeight), 300L);
        animatorCreateResizeAnimation.setInterpolator(new AccelerateInterpolator());
        this.mAnimManager.enqueuePlayAnimationsTogether(animatorCreateResizeAnimation, AnimationFactory.INSTANCE.createResizeAnimation(viewGroup, null, Integer.valueOf(measuredHeight), 300L)).start();
    }

    public /* synthetic */ void lambda$enqueueShowXmlLayout$3$ExpandedAttentionSystem(String str, String str2, String str3) {
        this.mApp.sendExpandedLayoutClickEvent(str, str2, str3, this);
        Log.d(TAG, "clicked on: " + str3 + ", viewId: " + str2 + ", layoutName: " + str);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.AssistantDialog
    protected void onHide(final Runnable runnable) {
        this.mAnimManager.clearPendingAnimations();
        this.mAnimManager.enqueueFade(this.mView, false).addListener(new AnimSuccessListener(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$ExpandedAttentionSystem$V9Qjahx-ZOmEY1g0OySYz4QYG8A
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onHide$4$ExpandedAttentionSystem(runnable);
            }
        }));
        this.mAnimManager.playPendingAnimations("Hide Exp Attn System");
    }

    public /* synthetic */ void lambda$onHide$4$ExpandedAttentionSystem(Runnable runnable) {
        super.onHide(runnable);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.AssistantDialog, com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public void show() {
        this.mAnimManager.cancel();
        super.show();
    }

    public void show(JSONObject jSONObject) throws JSONException {
        if (updateSurface(jSONObject)) {
            return;
        }
        showAttentionSystem(jSONObject);
        applyJson(jSONObject);
    }

    private void updateLabel(TextComponent textComponent, JSONObject jSONObject, String str, int i) throws JSONException {
        if (jSONObject.has(str)) {
            String string = jSONObject.getString(str);
            textComponent.setVisibility(TextUtils.isEmpty(string) ? 8 : 0);
            textComponent.setAlpha(1.0f);
            textComponent.setText(string, i);
            return;
        }
        textComponent.setText("");
    }

    public void setStateIcon(JSONObject jSONObject) throws JSONException {
        this.mStateIcon.applyJson(this, jSONObject);
    }

    public void setStateIconPadding(int i) {
        this.mStateIcon.setPadding(i, i, i, i);
    }

    private void applyAttentionsSystemData(JSONObject jSONObject) throws JSONException {
        applyTextAndPadding(jSONObject);
        if (jSONObject.has("state-icon")) {
            setStateIcon(jSONObject.getJSONObject("state-icon"));
        }
    }

    private void applyTextAndPadding(JSONObject jSONObject) throws JSONException {
        updateLabel(this.mLabel, jSONObject, "message", jSONObject.optInt("duration"));
        updateLabel(this.mSubLabel, jSONObject, AttentionSystemContract.KEY_SUBMESSAGE, 0);
        setStateIconPadding(jSONObject.optInt("state-icon-padding", getContext().getResources().getDimensionPixelSize(R.dimen.state_icon_padding)));
    }

    public void showAttentionSystem(JSONObject jSONObject) throws JSONException {
        applyAttentionsSystemData(jSONObject);
    }
}

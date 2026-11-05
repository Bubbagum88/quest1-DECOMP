package com.oculus.panelapp.assistant.dialogs;

import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AssistantUiLifecycleContract;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import com.oculus.panelapp.assistant.R;
import com.oculus.panelapp.assistant.config.BroadcastConfig;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import com.oculus.panelapp.assistant.dialogs.components.LinearLayoutComponent;
import com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent;
import com.oculus.panelapp.assistant.ui.HeroVideoView;
import java.util.HashMap;
import java.util.UUID;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AssistantDialog implements IAssistantDialog {
    private static final int DEFAULT_HEIGHT = -2;
    private static final int DEFAULT_WIDTH = 512;
    private static final String TAG = "AssistantDialog";
    protected final AssistantPanelApp mApp;
    private boolean mAutoClose;
    private boolean mAutoClosePrimary;
    private boolean mAutoCloseSecondary;
    private boolean mAutoCloseTertiary;
    private final RemoteImageViewComponent mBackButton;
    private final View mButtonContainer;

    @Nullable
    private final LinearLayoutComponent mContent;
    private final Context mContext;
    private final RemoteImageViewComponent mForwardButton;
    private final View mHeroContainer;
    private final ImageView mHeroImage;

    @Nullable
    private String mId;
    private final OCButton mPrimary;
    private boolean mRemoveOnHide;
    private final View mScrollView;
    private final OCButton mSecondary;
    private final OCButton mTertiary;
    private final TextView mTitle;
    private final View mTitleContainer;

    @Nullable
    private final ViewGroup mTopPartContainer;
    private final HeroVideoView mVideoView;
    private View mView;
    private long mVisibleDuration;
    private int mWidth = 512;
    private int mHeight = -2;
    private final View.OnClickListener mActionClick = new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.-$$Lambda$AssistantDialog$z3GfnlDAcDoIazxQjM3h2dhnSJg
        @Override // android.view.View.OnClickListener
        public final void onClick(View view) {
            this.f$0.lambda$new$0$AssistantDialog(view);
        }
    };
    private BroadcastConfig mBroadcastConfig = new BroadcastConfig();
    private final HashMap<String, BaseComponent> mInteractiveComponents = new HashMap<>();

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public String getSurfaceType() {
        return AssistantDialogContract.DialogTypes.ASSISTANT_SYSTEM_DIALOG;
    }

    public /* synthetic */ void lambda$new$0$AssistantDialog(View view) {
        sendActionClick("" + view.getTag());
    }

    public AssistantDialog(Context context, AssistantPanelApp assistantPanelApp, @Nullable String str, String str2) {
        this.mApp = assistantPanelApp;
        this.mId = str;
        this.mContext = context;
        this.mView = onCreateView(context);
        this.mView.setClipToOutline(true);
        this.mContent = (LinearLayoutComponent) this.mView.findViewById(R.id.content);
        LinearLayoutComponent linearLayoutComponent = this.mContent;
        if (linearLayoutComponent != null) {
            linearLayoutComponent.setOrientation(1);
        }
        this.mScrollView = (View) Assertions.assertNotNull(this.mView.findViewById(R.id.scrolling_content), "Can't find scrollview in layout");
        this.mPrimary = (OCButton) Assertions.assertNotNull((OCButton) this.mView.findViewById(R.id.primary), "Can't find primary in layout");
        this.mPrimary.setOnClickListener(this.mActionClick);
        this.mPrimary.setEventHandler(assistantPanelApp);
        this.mSecondary = (OCButton) Assertions.assertNotNull((OCButton) this.mView.findViewById(R.id.f3secondary), "Can't find secondary in layout");
        this.mSecondary.setOnClickListener(this.mActionClick);
        this.mSecondary.setEventHandler(assistantPanelApp);
        this.mTertiary = (OCButton) Assertions.assertNotNull((OCButton) this.mView.findViewById(R.id.tertiary), "Can't find tertiary in layout");
        this.mTertiary.setOnClickListener(this.mActionClick);
        this.mTertiary.setEventHandler(assistantPanelApp);
        this.mBackButton = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) this.mView.findViewById(R.id.back), "Can't find backButton in layout");
        this.mBackButton.initialize(this);
        this.mBackButton.setTag("back");
        this.mBackButton.setOnClickListener(this.mActionClick);
        this.mBackButton.setImageResource(R.drawable.assistant_dialog_back_button_background);
        this.mBackButton.makeInteractive("back");
        this.mForwardButton = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) this.mView.findViewById(R.id.forward), "Can't find forward button in layout");
        this.mForwardButton.initialize(this);
        this.mForwardButton.setTag("forward");
        this.mForwardButton.setOnClickListener(this.mActionClick);
        this.mForwardButton.setImageResource(R.drawable.assistant_dialog_forward_button_background);
        this.mForwardButton.makeInteractive("forward");
        this.mButtonContainer = (View) Assertions.assertNotNull(this.mView.findViewById(R.id.button_container), "Can't find button container in layout");
        this.mTitleContainer = (View) Assertions.assertNotNull(findViewById(R.id.title_container), "Can't find title container in layout");
        this.mTitle = (TextView) Assertions.assertNotNull((TextView) this.mView.findViewById(R.id.title), "Can't find title textview in la");
        setTitle(str2);
        this.mHeroContainer = (View) Assertions.assertNotNull(this.mView.findViewById(R.id.hero_slot), "Can't find hero container in layout");
        this.mHeroImage = (ImageView) Assertions.assertNotNull((ImageView) this.mView.findViewById(R.id.hero_image), "Can't find hero image in container");
        this.mVideoView = (HeroVideoView) Assertions.assertNotNull((HeroVideoView) this.mView.findViewById(R.id.hero_video), "Can't find Video view in layout");
        this.mVideoView.setErrorListener(new HeroVideoView.OnErrorListener() { // from class: com.oculus.panelapp.assistant.dialogs.-$$Lambda$AssistantDialog$VpzEP-F1PTXdgye7nv1e1Wnmkuk
            @Override // com.oculus.panelapp.assistant.ui.HeroVideoView.OnErrorListener
            public final void onError(Exception exc) {
                this.f$0.lambda$new$1$AssistantDialog(exc);
            }
        });
        this.mTopPartContainer = (ViewGroup) this.mView.findViewById(R.id.top_header_container);
        this.mView.setLayoutParams(new FrameLayout.LayoutParams(this.mWidth, this.mHeight));
    }

    public /* synthetic */ void lambda$new$1$AssistantDialog(Exception exc) {
        this.mVideoView.setVisibility(4);
        Log.e(TAG, "AssistantDialog: Could not play back video. " + exc.getMessage());
    }

    public static IAssistantDialog createDialog(Context context, AssistantPanelApp assistantPanelApp, JSONObject jSONObject) throws JSONException {
        AssistantDialog assistantDialog = new AssistantDialog(context, assistantPanelApp, jSONObject.optString("id", UUID.randomUUID().toString()), jSONObject.optString("title", ""));
        assistantDialog.applyJson(jSONObject);
        return assistantDialog;
    }

    protected View onCreateView(Context context) {
        return LayoutInflater.from(context).inflate(R.layout.dialog, (ViewGroup) null, false);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public BroadcastConfig getBroadcastConfig() {
        return this.mBroadcastConfig;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public long getVisibleDuration() {
        return this.mVisibleDuration;
    }

    public void setTitle(CharSequence charSequence) {
        this.mTitle.setVisibility(TextUtils.isEmpty(charSequence) ? 8 : 0);
        this.mTitle.setText(charSequence);
    }

    public CharSequence getTitle() {
        return this.mTitle.getText();
    }

    public void setPrimaryButton(String str, String str2) {
        this.mPrimary.setVisibility(0);
        this.mPrimary.setText(str2);
        this.mPrimary.setTag(str);
    }

    public void setSecondaryButton(String str, String str2) {
        this.mSecondary.setVisibility(0);
        this.mSecondary.setText(str2);
        this.mSecondary.setTag(str);
    }

    public void setTertiaryButton(String str, String str2) {
        this.mTertiary.setVisibility(0);
        this.mTertiary.setText(str2);
        this.mTertiary.setTag(str);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    @Nullable
    public String getSurfaceId() {
        return this.mId;
    }

    public void setId(@Nullable String str) {
        this.mId = str;
    }

    @Nullable
    protected View getContentView() {
        return this.mContent;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public void setBackButtonEnabled(boolean z) {
        this.mBackButton.setVisibility(z ? 0 : 8);
    }

    public void setForwardButtonEnabled(boolean z) {
        this.mForwardButton.setVisibility(z ? 0 : 8);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public void show() {
        this.mApp.addView(this.mView);
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_SHOWN, this, this.mBroadcastConfig);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public void hide(final Runnable runnable) {
        onHiding();
        onHide(new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.-$$Lambda$AssistantDialog$zfJ26kJCO7p-1E8LiKrEk1Z2DOA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$hide$2$AssistantDialog(runnable);
            }
        });
    }

    protected void onHide(Runnable runnable) {
        this.mApp.removeView(this.mView);
        if (runnable != null) {
            runnable.run();
        }
    }

    protected void onHiding() {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDING, this, this.mBroadcastConfig);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    /* renamed from: onHideCompleted, reason: merged with bridge method [inline-methods] */
    public void lambda$hide$2$AssistantDialog(Runnable runnable) {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_HIDDEN, this, this.mBroadcastConfig);
        if (runnable != null) {
            runnable.run();
        }
    }

    protected void onSurfaceCreated() {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_CREATED, this, this.mBroadcastConfig);
    }

    protected void onSurfaceUpdated() {
        this.mApp.sendLifecycleEvent(AssistantUiLifecycleContract.SurfaceEvents.SURFACE_UPDATED, this, this.mBroadcastConfig);
    }

    public void closeDialog() {
        this.mApp.lambda$showDialog$8$AssistantPanelApp(this);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public AssistantPanelApp getApp() {
        return this.mApp;
    }

    public void addView(View view) {
        LinearLayoutComponent linearLayoutComponent = this.mContent;
        if (linearLayoutComponent == null) {
            throw new IllegalStateException("Child controls not supported.");
        }
        linearLayoutComponent.addChildView(view);
    }

    public void removeView(View view) {
        LinearLayoutComponent linearLayoutComponent = this.mContent;
        if (linearLayoutComponent != null) {
            linearLayoutComponent.removeView(view);
        }
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public void registerComponent(String str, BaseComponent baseComponent) {
        this.mInteractiveComponents.put(str, baseComponent);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public void updateComponent(String str, JSONObject jSONObject) {
        if (this.mInteractiveComponents.containsKey(str)) {
            try {
                this.mInteractiveComponents.get(str).updateJson(this, jSONObject);
                return;
            } catch (JSONException e) {
                Log.e(TAG, "Unable to update " + str + ". Error: " + e.getMessage(), e);
                return;
            }
        }
        Log.e(TAG, str + " is not currently registered to receive updates on " + getSurfaceId());
    }

    public Context getContext() {
        return this.mApp.getContext();
    }

    public void applyJson(JSONObject jSONObject) throws JSONException {
        this.mBroadcastConfig.applyJson(jSONObject);
        onApplyJson(jSONObject);
        onSurfaceCreated();
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public boolean updateSurface(JSONObject jSONObject) throws JSONException {
        LinearLayoutComponent linearLayoutComponent;
        String strOptString = jSONObject.optString("id");
        if (TextUtils.isEmpty(strOptString) || !TextUtils.equals(strOptString, this.mId) || jSONObject.optBoolean("force-rebuild", false) || (linearLayoutComponent = this.mContent) == null) {
            return false;
        }
        linearLayoutComponent.updateComponents(jSONObject);
        onSurfaceUpdated();
        return true;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00bb  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onApplyJson(org.json.JSONObject r13) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 502
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.AssistantDialog.onApplyJson(org.json.JSONObject):void");
    }

    public /* synthetic */ void lambda$onApplyJson$3$AssistantDialog(View view) {
        closeDialog();
    }

    public void prepareContentView(boolean z) {
        if (this.mContent == null) {
            return;
        }
        View view = this.mTitleContainer;
        if (view != null) {
            if (z) {
                view.setVisibility(0);
            } else {
                view.setVisibility(8);
            }
        }
        this.mContent.initialize(this);
        this.mContent.clearComponents();
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x0081 A[PHI: r2 r3
      0x0081: PHI (r2v5 android.graphics.Bitmap) = 
      (r2v0 android.graphics.Bitmap)
      (r2v0 android.graphics.Bitmap)
      (r2v3 android.graphics.Bitmap)
      (r2v8 android.graphics.Bitmap)
     binds: [B:16:0x0060, B:20:0x007e, B:10:0x003c, B:9:0x003a] A[DONT_GENERATE, DONT_INLINE]
      0x0081: PHI (r3v8 java.io.InputStream) = (r3v5 java.io.InputStream), (r3v6 java.io.InputStream), (r3v7 java.io.InputStream), (r3v13 java.io.InputStream) binds: [B:16:0x0060, B:20:0x007e, B:10:0x003c, B:9:0x003a] A[DONT_GENERATE, DONT_INLINE], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0085 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x003c A[EXC_TOP_SPLITTER, PHI: r2 r3
      0x003c: PHI (r2v3 android.graphics.Bitmap) = (r2v0 android.graphics.Bitmap), (r2v0 android.graphics.Bitmap), (r2v8 android.graphics.Bitmap) binds: [B:17:0x0062, B:20:0x007e, B:9:0x003a] A[DONT_GENERATE, DONT_INLINE]
      0x003c: PHI (r3v7 java.io.InputStream) = (r3v5 java.io.InputStream), (r3v6 java.io.InputStream), (r3v13 java.io.InputStream) binds: [B:17:0x0062, B:20:0x007e, B:9:0x003a] A[DONT_GENERATE, DONT_INLINE], SYNTHETIC] */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.graphics.Bitmap getBitmapFromAsset(java.lang.String r7, java.lang.String r8) throws java.lang.Throwable {
        /*
            r6 = this;
            java.lang.String r0 = "Could not load image, package name not found: "
            java.lang.String r1 = " at "
            r2 = 0
            android.content.Context r3 = r6.getContext()     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            android.content.pm.PackageManager r3 = r3.getPackageManager()     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            if (r3 != 0) goto L2a
            java.lang.String r3 = com.oculus.panelapp.assistant.dialogs.AssistantDialog.TAG     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            java.lang.StringBuilder r4 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            r4.<init>()     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            r4.append(r0)     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            r4.append(r7)     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            r4.append(r1)     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            r4.append(r8)     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            java.lang.String r4 = r4.toString()     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            android.util.Log.e(r3, r4)     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            return r2
        L2a:
            android.content.res.Resources r3 = r3.getResourcesForApplication(r7)     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            android.content.res.AssetManager r3 = r3.getAssets()     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            java.io.InputStream r3 = r3.open(r8)     // Catch: java.lang.Throwable -> L40 java.io.IOException -> L43 android.content.pm.PackageManager.NameNotFoundException -> L63
            android.graphics.Bitmap r2 = android.graphics.BitmapFactory.decodeStream(r3)     // Catch: java.io.IOException -> L44 android.content.pm.PackageManager.NameNotFoundException -> L64 java.lang.Throwable -> L82
            if (r3 == 0) goto L81
        L3c:
            r3.close()     // Catch: java.io.IOException -> L81
            goto L81
        L40:
            r7 = move-exception
            r3 = r2
            goto L83
        L43:
            r3 = r2
        L44:
            java.lang.String r0 = com.oculus.panelapp.assistant.dialogs.AssistantDialog.TAG     // Catch: java.lang.Throwable -> L82
            java.lang.StringBuilder r4 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L82
            r4.<init>()     // Catch: java.lang.Throwable -> L82
            java.lang.String r5 = "Could not load image: "
            r4.append(r5)     // Catch: java.lang.Throwable -> L82
            r4.append(r7)     // Catch: java.lang.Throwable -> L82
            r4.append(r1)     // Catch: java.lang.Throwable -> L82
            r4.append(r8)     // Catch: java.lang.Throwable -> L82
            java.lang.String r7 = r4.toString()     // Catch: java.lang.Throwable -> L82
            android.util.Log.e(r0, r7)     // Catch: java.lang.Throwable -> L82
            if (r3 == 0) goto L81
            goto L3c
        L63:
            r3 = r2
        L64:
            java.lang.String r4 = com.oculus.panelapp.assistant.dialogs.AssistantDialog.TAG     // Catch: java.lang.Throwable -> L82
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L82
            r5.<init>()     // Catch: java.lang.Throwable -> L82
            r5.append(r0)     // Catch: java.lang.Throwable -> L82
            r5.append(r7)     // Catch: java.lang.Throwable -> L82
            r5.append(r1)     // Catch: java.lang.Throwable -> L82
            r5.append(r8)     // Catch: java.lang.Throwable -> L82
            java.lang.String r7 = r5.toString()     // Catch: java.lang.Throwable -> L82
            android.util.Log.e(r4, r7)     // Catch: java.lang.Throwable -> L82
            if (r3 == 0) goto L81
            goto L3c
        L81:
            return r2
        L82:
            r7 = move-exception
        L83:
            if (r3 == 0) goto L88
            r3.close()     // Catch: java.io.IOException -> L88
        L88:
            goto L8a
        L89:
            throw r7
        L8a:
            goto L89
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.AssistantDialog.getBitmapFromAsset(java.lang.String, java.lang.String):android.graphics.Bitmap");
    }

    private void setRemoveOnHide(boolean z) {
        this.mRemoveOnHide = z;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public boolean shouldRemoveOnHide() {
        return this.mRemoveOnHide;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public int getWidth() {
        return this.mWidth;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public int getHeight() {
        return this.mHeight;
    }

    @Nullable
    public View findViewById(int i) {
        return this.mView.findViewById(i);
    }

    public void sendActionClick(String str) {
        sendActionClick(str, null);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0036  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void sendActionClick(java.lang.String r5, @androidx.annotation.Nullable android.os.Bundle r6) {
        /*
            r4 = this;
            int r0 = r5.hashCode()
            r1 = 3
            r2 = 2
            r3 = 1
            switch(r0) {
                case -1174796206: goto L2b;
                case -817598092: goto L20;
                case -314765822: goto L15;
                case 94756344: goto Lb;
                default: goto La;
            }
        La:
            goto L36
        Lb:
            java.lang.String r0 = "close"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L36
            r0 = 3
            goto L37
        L15:
            java.lang.String r0 = "primary"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L36
            r0 = 0
            goto L37
        L20:
            java.lang.String r0 = "secondary"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L36
            r0 = 1
            goto L37
        L2b:
            java.lang.String r0 = "tertiary"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L36
            r0 = 2
            goto L37
        L36:
            r0 = -1
        L37:
            if (r0 == 0) goto L5b
            if (r0 == r3) goto L53
            if (r0 == r2) goto L4b
            if (r0 == r1) goto L47
            boolean r0 = r4.mAutoClose
            if (r0 == 0) goto L62
            r4.closeDialog()
            goto L62
        L47:
            r4.closeDialog()
            goto L62
        L4b:
            boolean r0 = r4.mAutoCloseTertiary
            if (r0 == 0) goto L62
            r4.closeDialog()
            goto L62
        L53:
            boolean r0 = r4.mAutoCloseSecondary
            if (r0 == 0) goto L62
            r4.closeDialog()
            goto L62
        L5b:
            boolean r0 = r4.mAutoClosePrimary
            if (r0 == 0) goto L62
            r4.closeDialog()
        L62:
            com.oculus.panelapp.assistant.AssistantPanelApp r0 = r4.mApp
            com.oculus.panelapp.assistant.config.BroadcastConfig r1 = r4.mBroadcastConfig
            r0.onDialogResult(r4, r1, r5, r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.AssistantDialog.sendActionClick(java.lang.String, android.os.Bundle):void");
    }

    @Override // com.oculus.panelapp.assistant.dialogs.IAssistantDialog
    public void getResultData(Bundle bundle) {
        int i = 0;
        while (true) {
            LinearLayoutComponent linearLayoutComponent = this.mContent;
            if (linearLayoutComponent == null || i >= linearLayoutComponent.getChildCount()) {
                return;
            }
            View childAt = this.mContent.getChildAt(i);
            if (childAt instanceof BaseComponent) {
                ((BaseComponent) childAt).addResultData(bundle);
            }
            i++;
        }
    }
}

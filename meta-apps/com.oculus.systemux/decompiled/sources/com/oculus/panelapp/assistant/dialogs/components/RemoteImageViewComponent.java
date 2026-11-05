package com.oculus.panelapp.assistant.dialogs.components;

import android.animation.ObjectAnimator;
import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Outline;
import android.graphics.Rect;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LevelListDrawable;
import android.media.ThumbnailUtils;
import android.net.Uri;
import android.os.AsyncTask;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.panelapp.assistant.R;
import com.oculus.panelapp.assistant.animation.AnimationSetManager;
import com.oculus.panelapp.assistant.animation.DrawableAnimationQueue;
import com.oculus.panelapp.assistant.animation.listeners.AnimEndedListener;
import com.oculus.panelapp.assistant.animation.listeners.AnimStartListener;
import com.oculus.video.MediaConstants;
import java.io.FileNotFoundException;
import java.lang.ref.WeakReference;
import java.net.URL;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RemoteImageViewComponent extends BaseComponent {
    private static final String TAG = "RemoteImageView";
    private AnimationSetManager mAnimationSetManager;

    @Nullable
    private DrawableAnimationQueue mDrawableQueue;
    private boolean mHasImage;
    private ImageView mImageView;

    public interface BitmapFinishListener {
        void onComplete(Bitmap bitmap);
    }

    public interface DrawableFinishListener {
        void onComplete(Drawable drawable);
    }

    public RemoteImageViewComponent(Context context) {
        super(context);
        this.mHasImage = true;
        this.mAnimationSetManager = new AnimationSetManager();
    }

    public RemoteImageViewComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mHasImage = true;
        this.mAnimationSetManager = new AnimationSetManager();
        init(context, attributeSet, 0);
    }

    public RemoteImageViewComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mHasImage = true;
        this.mAnimationSetManager = new AnimationSetManager();
        init(context, attributeSet, i);
    }

    private static void updateBounds(Uri uri, @Nullable Drawable drawable) throws NumberFormatException {
        if (drawable == null) {
            return;
        }
        String queryParameter = uri.getQueryParameter("width");
        String queryParameter2 = uri.getQueryParameter("height");
        int intrinsicWidth = drawable.getIntrinsicWidth();
        int intrinsicHeight = drawable.getIntrinsicHeight();
        if (!TextUtils.isEmpty(queryParameter) && TextUtils.isDigitsOnly(queryParameter)) {
            intrinsicWidth = Integer.parseInt(queryParameter);
        }
        if (!TextUtils.isEmpty(queryParameter2) && TextUtils.isDigitsOnly(queryParameter2)) {
            intrinsicHeight = Integer.parseInt(queryParameter2);
        }
        drawable.setBounds(0, 0, intrinsicWidth, intrinsicHeight);
    }

    @Nullable
    public static Drawable getDrawableFromUri(final Context context, Uri uri, final DrawableFinishListener drawableFinishListener) throws NumberFormatException {
        ColorDrawable colorDrawable = new ColorDrawable(0);
        String scheme = uri.getScheme();
        if (scheme == null) {
            return colorDrawable;
        }
        String authority = uri.getAuthority();
        String strSubstring = uri.getPath() == null ? null : uri.getPath().substring(1);
        if (authority == null || strSubstring == null) {
            Log.e(TAG, "Could not load " + uri + ". Uri does not contain a path or authority.");
            return null;
        }
        if (scheme.startsWith(AssistantComponentContract.Components.RemoteImageViewComponent.ASSET)) {
            BitmapDrawable bitmapDrawable = new BitmapDrawable(context.getResources(), getBitmapFromAsset(context, authority, strSubstring));
            updateBounds(uri, bitmapDrawable);
            return bitmapDrawable;
        }
        if (scheme.startsWith("apk")) {
            try {
                Drawable drawableFromResourceName = getDrawableFromResourceName(context, authority, strSubstring);
                updateBounds(uri, drawableFromResourceName);
                return drawableFromResourceName;
            } catch (PackageManager.NameNotFoundException e) {
                Log.e(TAG, "Could not load " + uri + ", resource name not found. ", e);
                return null;
            }
        }
        if (!scheme.startsWith("http")) {
            return colorDrawable;
        }
        final LevelListDrawable levelListDrawable = new LevelListDrawable();
        BitmapFinishListener bitmapFinishListener = new BitmapFinishListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$Ke2hJl2S7MmDd28Kq47Ejqh_Hy0
            @Override // com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent.BitmapFinishListener
            public final void onComplete(Bitmap bitmap) {
                RemoteImageViewComponent.lambda$getDrawableFromUri$0(context, levelListDrawable, drawableFinishListener, bitmap);
            }
        };
        levelListDrawable.addLevel(0, 0, colorDrawable);
        levelListDrawable.setBounds(0, 0, colorDrawable.getIntrinsicWidth(), colorDrawable.getIntrinsicHeight());
        new DownloadBitmapTask(bitmapFinishListener).execute(uri);
        return levelListDrawable;
    }

    static /* synthetic */ void lambda$getDrawableFromUri$0(Context context, LevelListDrawable levelListDrawable, DrawableFinishListener drawableFinishListener, Bitmap bitmap) {
        BitmapDrawable bitmapDrawable = new BitmapDrawable(context.getResources(), bitmap);
        levelListDrawable.addLevel(1, 1, bitmapDrawable);
        levelListDrawable.setBounds(0, 0, bitmapDrawable.getIntrinsicWidth(), bitmapDrawable.getIntrinsicHeight());
        levelListDrawable.setLevel(1);
        drawableFinishListener.onComplete(levelListDrawable);
    }

    private void init(Context context, @Nullable AttributeSet attributeSet, int i) {
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.RemoteImageViewComponent, 0, 0);
        Drawable drawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.RemoteImageViewComponent_src);
        if (drawable != null) {
            setImageDrawable(drawable);
        }
        if (typedArrayObtainStyledAttributes.hasValue(R.styleable.RemoteImageViewComponent_tint)) {
            this.mImageView.setColorFilter(typedArrayObtainStyledAttributes.getColor(R.styleable.RemoteImageViewComponent_tint, getResources().getColor(android.R.color.white)));
        }
        typedArrayObtainStyledAttributes.recycle();
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mImageView = new ImageView(context);
        this.mDrawableQueue = new DrawableAnimationQueue(this.mImageView);
        return this.mImageView;
    }

    public void setImageUri(String str) {
        new DownloadImageTask(this.mImageView).execute(str);
    }

    public void setImageDrawable(Drawable drawable) {
        this.mImageView.setImageDrawable(drawable);
    }

    public void setImageBitmap(Bitmap bitmap) {
        this.mImageView.setImageBitmap(bitmap);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws Throwable {
        Bitmap bitmapCreateVideoThumbnail;
        super.onApplyJson(jSONObject, z);
        if (jSONObject.has("id")) {
            makeInteractive(jSONObject.getString("id"), jSONObject.optString(AssistantComponentContract.Components.RemoteImageViewComponent.INTERACTIVE_IMAGE_STYLE));
        } else {
            this.mImageView.setOnHoverListener(null);
        }
        Runnable runnableCreateShowImageRunnable = new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$-6nPhvo72wQr0fzqQ7do6AMstPQ
            @Override // java.lang.Runnable
            public final void run() {
                Log.d(RemoteImageViewComponent.TAG, "Transitioning to empty content.");
            }
        };
        if (jSONObject.has("path")) {
            String string = jSONObject.getString("path");
            if (jSONObject.optBoolean(AssistantComponentContract.Components.RemoteImageViewComponent.VIDEO_THUMB, false) || string.endsWith(MediaConstants.STREAMING_TYPE_MP4) || string.endsWith("mkv")) {
                bitmapCreateVideoThumbnail = ThumbnailUtils.createVideoThumbnail(string, jSONObject.optInt(AssistantComponentContract.Components.RemoteImageViewComponent.THUMB_KIND, 1));
            } else if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.IMAGE_THUMB)) {
                Bitmap bitmapDecodeFile = BitmapFactory.decodeFile(string);
                if (bitmapDecodeFile != null) {
                    bitmapCreateVideoThumbnail = ThumbnailUtils.extractThumbnail(bitmapDecodeFile, getRequestedWidth(), getRequestedHeight());
                    bitmapDecodeFile.recycle();
                } else {
                    bitmapCreateVideoThumbnail = null;
                }
            } else {
                bitmapCreateVideoThumbnail = BitmapFactory.decodeFile(string);
            }
            if (bitmapCreateVideoThumbnail != null) {
                runnableCreateShowImageRunnable = createShowImageRunnable(bitmapCreateVideoThumbnail);
            }
        } else if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.ANIMATIONS)) {
            JSONArray jSONArray = jSONObject.getJSONArray(AssistantComponentContract.Components.RemoteImageViewComponent.ANIMATIONS);
            String strOptString = jSONObject.optString("package", "");
            if (!jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.TRANSITION)) {
                this.mDrawableQueue = applyAnimations(jSONArray, strOptString, this.mDrawableQueue);
                runnableCreateShowImageRunnable = createShowImageRunnable(this.mDrawableQueue, false);
            } else {
                runnableCreateShowImageRunnable = createShowImageRunnable(applyAnimations(jSONArray, strOptString, null), true);
            }
        } else if (jSONObject.has("package") && !jSONObject.has("icon")) {
            String string2 = jSONObject.getString("package");
            if (jSONObject.has("res")) {
                runnableCreateShowImageRunnable = createShowImageRunnable(processDrawable(jSONObject, string2, null), true);
            } else if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.ASSET)) {
                Bitmap bitmapFromAsset = getBitmapFromAsset(getContext(), string2, jSONObject.getString(AssistantComponentContract.Components.RemoteImageViewComponent.ASSET));
                if (bitmapFromAsset != null) {
                    runnableCreateShowImageRunnable = createShowImageRunnable(bitmapFromAsset);
                }
            } else if (jSONObject.has("uri")) {
                runnableCreateShowImageRunnable = createShowImageRunnable(jSONObject.getString("uri"));
            } else if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.RES_PROVIDER)) {
                runnableCreateShowImageRunnable = createShowImageRunnable(processDrawable("com.oculus.assistant", getResProviderId(getContext().getContentResolver(), jSONObject.getString(AssistantComponentContract.Components.RemoteImageViewComponent.RES_PROVIDER)), jSONObject.optBoolean(AssistantComponentContract.Components.RemoteImageViewComponent.LOOP, true), null), true);
            }
            if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.BACKGROUND_RES)) {
                Drawable drawableFromPackage = getDrawableFromPackage(getContext(), string2, jSONObject.getInt(AssistantComponentContract.Components.RemoteImageViewComponent.BACKGROUND_RES));
                setBackground(drawableFromPackage);
                if (drawableFromPackage instanceof Animatable) {
                    ((Animatable) drawableFromPackage).start();
                }
            } else if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.BACKGROUND_ASSET)) {
                setBackground(new BitmapDrawable(getResources(), getBitmapFromAsset(getContext(), string2, jSONObject.getString(AssistantComponentContract.Components.RemoteImageViewComponent.BACKGROUND_ASSET))));
            }
        } else if (jSONObject.has("icon")) {
            try {
                JSONObject jSONObject2 = jSONObject.getJSONObject("icon");
                runnableCreateShowImageRunnable = createShowImageRunnable(processDrawable(jSONObject2.getJSONObject("data"), jSONObject2.getJSONObject("data").getString("package"), null), true);
                this.mImageView.setColorFilter(getThemeAccentColor(this.mImageView.getContext(), R.attr.list_item_tint_color));
            } catch (NullPointerException e) {
                Log.e(TAG, "the object <icon> is missing required parameters. " + jSONObject.getJSONObject("icon").toString(), e);
            }
        }
        this.mHasImage = !jSONObject.optBoolean("none", false);
        if (!this.mHasImage) {
            fadeImage(false);
        }
        processTransition(jSONObject.optString(AssistantComponentContract.Components.RemoteImageViewComponent.TRANSITION, ""), runnableCreateShowImageRunnable);
        if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.BACKGROUND_NONE)) {
            setBackground(null);
        }
        setIconShape(jSONObject);
    }

    private void setIconShape(JSONObject jSONObject) throws JSONException {
        if (jSONObject.has(AssistantComponentContract.Components.RemoteImageViewComponent.SHAPE) && "round".equals(jSONObject.getString(AssistantComponentContract.Components.RemoteImageViewComponent.SHAPE))) {
            setBackgroundResource(R.drawable.image_view_circle_background);
            setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent.1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(View view, Outline outline) {
                    Rect rect = new Rect();
                    view.getDrawingRect(rect);
                    outline.setOval(rect);
                }
            });
            setClipToOutline(true);
        }
    }

    private static int getThemeAccentColor(Context context, int i) {
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(i, typedValue, true);
        return typedValue.data;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0068  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int getResProviderId(android.content.ContentResolver r10, java.lang.String r11) throws java.lang.Throwable {
        /*
            r0 = 0
            r1 = 0
            android.net.Uri$Builder r2 = new android.net.Uri$Builder     // Catch: java.lang.Throwable -> L3c java.lang.IllegalStateException -> L3e
            r2.<init>()     // Catch: java.lang.Throwable -> L3c java.lang.IllegalStateException -> L3e
            java.lang.String r3 = "content"
            android.net.Uri$Builder r2 = r2.scheme(r3)     // Catch: java.lang.Throwable -> L3c java.lang.IllegalStateException -> L3e
            java.lang.String r3 = "com.oculus.assistant.AssistantResProvider"
            android.net.Uri$Builder r2 = r2.authority(r3)     // Catch: java.lang.Throwable -> L3c java.lang.IllegalStateException -> L3e
            android.net.Uri$Builder r2 = r2.path(r11)     // Catch: java.lang.Throwable -> L3c java.lang.IllegalStateException -> L3e
            android.net.Uri r2 = r2.build()     // Catch: java.lang.Throwable -> L3c java.lang.IllegalStateException -> L3e
            r5 = 0
            r6 = 0
            r7 = 0
            r8 = 0
            r3 = r10
            r4 = r2
            android.database.Cursor r0 = r3.query(r4, r5, r6, r7, r8)     // Catch: java.lang.IllegalStateException -> L37 java.lang.Throwable -> L3c
            if (r0 == 0) goto L31
            boolean r10 = r0.moveToFirst()     // Catch: java.lang.IllegalStateException -> L37 java.lang.Throwable -> L3c
            if (r10 == 0) goto L31
            int r1 = r0.getInt(r1)     // Catch: java.lang.IllegalStateException -> L37 java.lang.Throwable -> L3c
        L31:
            if (r0 == 0) goto L63
            r0.close()
            goto L63
        L37:
            r10 = move-exception
            r9 = r2
            r2 = r0
            r0 = r9
            goto L40
        L3c:
            r10 = move-exception
            goto L66
        L3e:
            r10 = move-exception
            r2 = r0
        L40:
            java.lang.String r3 = "RemoteImageView"
            java.lang.StringBuilder r4 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L64
            r4.<init>()     // Catch: java.lang.Throwable -> L64
            java.lang.String r5 = "Could not load resource ["
            r4.append(r5)     // Catch: java.lang.Throwable -> L64
            r4.append(r11)     // Catch: java.lang.Throwable -> L64
            java.lang.String r11 = "] from Assistant resource provider: "
            r4.append(r11)     // Catch: java.lang.Throwable -> L64
            r4.append(r0)     // Catch: java.lang.Throwable -> L64
            java.lang.String r11 = r4.toString()     // Catch: java.lang.Throwable -> L64
            android.util.Log.e(r3, r11, r10)     // Catch: java.lang.Throwable -> L64
            if (r2 == 0) goto L63
            r2.close()
        L63:
            return r1
        L64:
            r10 = move-exception
            r0 = r2
        L66:
            if (r0 == 0) goto L6b
            r0.close()
        L6b:
            throw r10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent.getResProviderId(android.content.ContentResolver, java.lang.String):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void processTransition(java.lang.String r4, java.lang.Runnable r5) {
        /*
            r3 = this;
            int r0 = r4.hashCode()
            r1 = 524180605(0x1f3e5c7d, float:4.031057E-20)
            r2 = 1
            if (r0 == r1) goto L1a
            r1 = 1397903036(0x53524ebc, float:9.032641E11)
            if (r0 == r1) goto L10
            goto L24
        L10:
            java.lang.String r0 = "crossfade"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L24
            r4 = 1
            goto L25
        L1a:
            java.lang.String r0 = "fade-out"
            boolean r4 = r4.equals(r0)
            if (r4 == 0) goto L24
            r4 = 0
            goto L25
        L24:
            r4 = -1
        L25:
            if (r4 == 0) goto L36
            if (r4 == r2) goto L32
            r3.fadeImage(r2)
            if (r5 == 0) goto L39
            r5.run()
            goto L39
        L32:
            r3.crossFadeImage(r2, r5)
            goto L39
        L36:
            r3.fadeOutImage(r5)
        L39:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent.processTransition(java.lang.String, java.lang.Runnable):void");
    }

    private void cleanupActiveQueue() {
        DrawableAnimationQueue drawableAnimationQueue = this.mDrawableQueue;
        if (drawableAnimationQueue != null) {
            drawableAnimationQueue.cleanup();
            this.mDrawableQueue = null;
        }
    }

    private Runnable createShowImageRunnable(final Bitmap bitmap) {
        return new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$GU31Cdy68Hm-DewOUB9nS99dmPQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createShowImageRunnable$2$RemoteImageViewComponent(bitmap);
            }
        };
    }

    public /* synthetic */ void lambda$createShowImageRunnable$2$RemoteImageViewComponent(Bitmap bitmap) {
        cleanupActiveQueue();
        this.mImageView.setImageBitmap(bitmap);
    }

    private Runnable createShowImageRunnable(final String str) {
        return new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$beryDuVqdLNGNobhZEIPYZSi6Fs
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createShowImageRunnable$3$RemoteImageViewComponent(str);
            }
        };
    }

    public /* synthetic */ void lambda$createShowImageRunnable$3$RemoteImageViewComponent(String str) {
        cleanupActiveQueue();
        setImageUri(str);
    }

    private Runnable createShowImageRunnable(final Drawable drawable) {
        return new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$9nt-pA3e-yPCH0mJ3YQbiBYgsKU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createShowImageRunnable$4$RemoteImageViewComponent(drawable);
            }
        };
    }

    public /* synthetic */ void lambda$createShowImageRunnable$4$RemoteImageViewComponent(Drawable drawable) {
        cleanupActiveQueue();
        this.mImageView.setImageDrawable(drawable);
    }

    private Runnable createShowImageRunnable(final DrawableAnimationQueue drawableAnimationQueue, final boolean z) {
        return new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$xJxLjCdUA6Z9WWc_ZCXZ-HPSSmQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$createShowImageRunnable$5$RemoteImageViewComponent(z, drawableAnimationQueue);
            }
        };
    }

    public /* synthetic */ void lambda$createShowImageRunnable$5$RemoteImageViewComponent(boolean z, DrawableAnimationQueue drawableAnimationQueue) {
        if (z) {
            cleanupActiveQueue();
        }
        this.mDrawableQueue = drawableAnimationQueue;
        drawableAnimationQueue.start();
    }

    private DrawableAnimationQueue applyAnimations(JSONArray jSONArray, String str, @Nullable DrawableAnimationQueue drawableAnimationQueue) throws JSONException {
        if (drawableAnimationQueue == null) {
            drawableAnimationQueue = new DrawableAnimationQueue(this.mImageView);
        }
        for (int i = 0; i < jSONArray.length(); i++) {
            processDrawable(jSONArray.getJSONObject(i), str, drawableAnimationQueue);
        }
        return drawableAnimationQueue;
    }

    private DrawableAnimationQueue processDrawable(JSONObject jSONObject, String str, @Nullable DrawableAnimationQueue drawableAnimationQueue) throws JSONException {
        String strOptString = jSONObject.optString("package", str);
        return processDrawable(strOptString, getResource(jSONObject, strOptString), jSONObject.optBoolean(AssistantComponentContract.Components.RemoteImageViewComponent.LOOP, true), drawableAnimationQueue);
    }

    private DrawableAnimationQueue processDrawable(String str, int i, boolean z, @Nullable DrawableAnimationQueue drawableAnimationQueue) {
        if (drawableAnimationQueue == null) {
            drawableAnimationQueue = new DrawableAnimationQueue(this.mImageView);
        }
        Drawable drawableFromPackage = getDrawableFromPackage(getContext(), str, i);
        if (drawableFromPackage == null) {
            Log.e(TAG, "Could not find resource: " + str + "/" + i);
        } else {
            drawableAnimationQueue.addDrawable(drawableFromPackage, z);
        }
        return drawableAnimationQueue;
    }

    public void makeInteractive(String str) {
        makeInteractive(str, "round");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0040  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void makeInteractive(final java.lang.String r5, java.lang.String r6) {
        /*
            r4 = this;
            android.widget.ImageView r0 = r4.mImageView
            com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$ihi-XdIoTPlK78dfDOZIydRQ2YY r1 = new com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$ihi-XdIoTPlK78dfDOZIydRQ2YY
            r1.<init>()
            r0.setOnHoverListener(r1)
            int r0 = r6.hashCode()
            r1 = 3
            r2 = 2
            r3 = 1
            switch(r0) {
                case -817598092: goto L35;
                case -314765822: goto L2a;
                case 3387192: goto L1f;
                case 1825644485: goto L15;
                default: goto L14;
            }
        L14:
            goto L40
        L15:
            java.lang.String r0 = "borderless"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L40
            r6 = 2
            goto L41
        L1f:
            java.lang.String r0 = "none"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L40
            r6 = 3
            goto L41
        L2a:
            java.lang.String r0 = "primary"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L40
            r6 = 0
            goto L41
        L35:
            java.lang.String r0 = "secondary"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L40
            r6 = 1
            goto L41
        L40:
            r6 = -1
        L41:
            if (r6 == 0) goto L60
            if (r6 == r3) goto L5a
            if (r6 == r2) goto L54
            if (r6 == r1) goto L4f
            int r6 = com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle
            r4.setBackgroundResource(r6)
            goto L65
        L4f:
            r6 = 0
            r4.setBackground(r6)
            goto L65
        L54:
            int r6 = com.oculus.common.ocui.R.drawable.ocbutton_borderless
            r4.setBackgroundResource(r6)
            goto L65
        L5a:
            int r6 = com.oculus.common.ocui.R.drawable.ocbutton_secondary
            r4.setBackgroundResource(r6)
            goto L65
        L60:
            int r6 = com.oculus.common.ocui.R.drawable.ocbutton_primary
            r4.setBackgroundResource(r6)
        L65:
            android.widget.ImageView r6 = r4.mImageView
            com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$Qog1qmiHDejzYZYIdp3bBsgTI_Q r0 = new com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$Qog1qmiHDejzYZYIdp3bBsgTI_Q
            r0.<init>()
            r6.setOnClickListener(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent.makeInteractive(java.lang.String, java.lang.String):void");
    }

    public /* synthetic */ void lambda$makeInteractive$6$RemoteImageViewComponent(String str, View view) {
        onInteractableClicked();
        sendActionClick(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean handleHover(View view, MotionEvent motionEvent) {
        if (motionEvent != null && motionEvent.getAction() == 9) {
            onInteractableHovered();
            setHovered(true);
        }
        if (motionEvent != null && motionEvent.getAction() == 10) {
            setHovered(false);
        }
        return false;
    }

    public boolean hasImage() {
        return this.mHasImage;
    }

    private void fadeImage(boolean z) {
        ObjectAnimator objectAnimatorEnqueueContinueFade = this.mAnimationSetManager.enqueueContinueFade(this.mImageView, z);
        if (!z) {
            objectAnimatorEnqueueContinueFade.addListener(new AnimEndedListener(new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$WDY-iSD4jKIGlRYnKulbdcIxfqk
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$fadeImage$7$RemoteImageViewComponent();
                }
            }));
        }
        this.mAnimationSetManager.playPendingAnimations("RemoteImageView Fade Image");
    }

    public /* synthetic */ void lambda$fadeImage$7$RemoteImageViewComponent() {
        cleanupActiveQueue();
        this.mImageView.setImageDrawable(null);
    }

    private void crossFadeImage(boolean z, Runnable runnable) {
        if (z) {
            this.mAnimationSetManager.enqueueContinueFade(this.mImageView, false);
        }
        this.mAnimationSetManager.enqueueContinueFade(this.mImageView, z).addListener(new AnimStartListener(runnable));
        this.mAnimationSetManager.playPendingAnimations("RemoteImageView Crossfade");
    }

    private void fadeOutImage(final Runnable runnable) {
        this.mAnimationSetManager.enqueueContinueFade(this.mImageView, false).addListener(new AnimEndedListener(new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$RemoteImageViewComponent$yWd4PDNcSBhPO6Xhl1lu3zhtyBA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$fadeOutImage$8$RemoteImageViewComponent(runnable);
            }
        }));
        this.mAnimationSetManager.playPendingAnimations("RemoteImageView Fade Out");
    }

    public /* synthetic */ void lambda$fadeOutImage$8$RemoteImageViewComponent(Runnable runnable) {
        runnable.run();
        this.mImageView.setAlpha(1.0f);
    }

    @Nullable
    public static Resources getResources(Context context, String str) throws PackageManager.NameNotFoundException {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return null;
        }
        return packageManager.getResourcesForApplication(str);
    }

    public static int getIconResourceByName(Resources resources, String str, String str2) {
        return resources.getIdentifier(str2, "drawable", str);
    }

    private int getResource(JSONObject jSONObject, String str) throws JSONException {
        String strOptString = jSONObject.optString("res", "");
        if (TextUtils.isDigitsOnly(strOptString)) {
            return Integer.valueOf(strOptString).intValue();
        }
        if (TextUtils.isEmpty(strOptString)) {
            return 0;
        }
        try {
            Resources resources = getResources(getContext(), str);
            if (resources == null) {
                Log.e(TAG, "Could not get resource. getResources returned null");
                return 0;
            }
            return getIconResourceByName(resources, str, strOptString);
        } catch (PackageManager.NameNotFoundException unused) {
            Log.e(TAG, "Could not get resource. Package name was not found");
            return 0;
        }
    }

    @Nullable
    public static Drawable getDrawableFromPackage(Context context, String str, int i) {
        try {
            Resources resources = getResources(context, str);
            if (resources == null) {
                Log.e(TAG, "Could not load image, getResources return null");
                return null;
            }
            return resources.getDrawable(i, context.getTheme());
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Could not load image, package name not found: " + str + " " + e.getMessage());
            return null;
        } catch (Resources.NotFoundException unused) {
            Log.e(TAG, "Could not load image, resource not found: " + str + ".drawable." + i);
            return null;
        }
    }

    @Nullable
    public static Drawable getDrawableFromResourceName(Context context, String str, String str2) throws PackageManager.NameNotFoundException {
        Resources resources = getResources(context, str);
        if (resources == null) {
            Log.e(TAG, "Could not load image, getResources return null");
            return null;
        }
        int iconResourceByName = getIconResourceByName(resources, str, str2);
        if (iconResourceByName != 0) {
            return getDrawableFromPackage(context, str, iconResourceByName);
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0027 A[Catch: IOException -> 0x009b, PHI: r2 r7
      0x0027: PHI (r2v8 android.graphics.Bitmap) = (r2v0 android.graphics.Bitmap), (r2v0 android.graphics.Bitmap), (r2v12 android.graphics.Bitmap) binds: [B:22:0x0051, B:25:0x0067, B:12:0x0025] A[DONT_GENERATE, DONT_INLINE]
      0x0027: PHI (r7v15 ??) = (r7v20 ??), (r7v21 ??), (r7v22 ??) binds: [B:22:0x0051, B:25:0x0067, B:12:0x0025] A[DONT_GENERATE, DONT_INLINE], TRY_ENTER, TRY_LEAVE, TryCatch #9 {IOException -> 0x009b, blocks: (B:13:0x0027, B:33:0x0098), top: B:53:0x0005 }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x009f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r3v0 */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v2 */
    /* JADX WARN: Type inference failed for: r3v4, types: [java.io.InputStream] */
    /* JADX WARN: Type inference failed for: r3v5, types: [java.io.InputStream] */
    /* JADX WARN: Type inference failed for: r3v7 */
    /* JADX WARN: Type inference failed for: r7v15, types: [java.io.InputStream] */
    /* JADX WARN: Type inference failed for: r7v18, types: [java.io.InputStream] */
    /* JADX WARN: Type inference failed for: r7v2 */
    /* JADX WARN: Type inference failed for: r7v20 */
    /* JADX WARN: Type inference failed for: r7v21 */
    /* JADX WARN: Type inference failed for: r7v22 */
    /* JADX WARN: Type inference failed for: r7v3 */
    /* JADX WARN: Type inference failed for: r7v7 */
    /* JADX WARN: Type inference failed for: r7v8 */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.graphics.Bitmap getBitmapFromAsset(android.content.Context r7, java.lang.String r8, java.lang.String r9) throws java.lang.Throwable {
        /*
            java.lang.String r0 = " at "
            java.lang.String r1 = "RemoteImageView"
            r2 = 0
            android.content.res.Resources r7 = getResources(r7, r8)     // Catch: java.lang.Throwable -> L31 java.io.IOException -> L34 java.io.FileNotFoundException -> L52 android.content.pm.PackageManager.NameNotFoundException -> L6e
            if (r7 != 0) goto L11
            java.lang.String r7 = "Could not load image, getResources return null"
            android.util.Log.e(r1, r7)     // Catch: java.lang.Throwable -> L31 java.io.IOException -> L34 java.io.FileNotFoundException -> L52 android.content.pm.PackageManager.NameNotFoundException -> L6e
            return r2
        L11:
            if (r9 != 0) goto L19
            java.lang.String r7 = "Could not load image, path is null"
            android.util.Log.e(r1, r7)     // Catch: java.lang.Throwable -> L31 java.io.IOException -> L34 java.io.FileNotFoundException -> L52 android.content.pm.PackageManager.NameNotFoundException -> L6e
            return r2
        L19:
            android.content.res.AssetManager r7 = r7.getAssets()     // Catch: java.lang.Throwable -> L31 java.io.IOException -> L34 java.io.FileNotFoundException -> L52 android.content.pm.PackageManager.NameNotFoundException -> L6e
            java.io.InputStream r7 = r7.open(r9)     // Catch: java.lang.Throwable -> L31 java.io.IOException -> L34 java.io.FileNotFoundException -> L52 android.content.pm.PackageManager.NameNotFoundException -> L6e
            android.graphics.Bitmap r2 = android.graphics.BitmapFactory.decodeStream(r7)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2c java.io.IOException -> L35 java.io.FileNotFoundException -> L53 java.lang.Throwable -> L6a
            if (r7 == 0) goto L9b
        L27:
            r7.close()     // Catch: java.io.IOException -> L9b
            goto L9b
        L2c:
            r3 = move-exception
            r6 = r3
            r3 = r7
            r7 = r6
            goto L70
        L31:
            r7 = move-exception
            r3 = r2
            goto L9d
        L34:
            r7 = r2
        L35:
            java.lang.StringBuilder r3 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L6a
            r3.<init>()     // Catch: java.lang.Throwable -> L6a
            java.lang.String r4 = "Could not load image: "
            r3.append(r4)     // Catch: java.lang.Throwable -> L6a
            r3.append(r8)     // Catch: java.lang.Throwable -> L6a
            r3.append(r0)     // Catch: java.lang.Throwable -> L6a
            r3.append(r9)     // Catch: java.lang.Throwable -> L6a
            java.lang.String r8 = r3.toString()     // Catch: java.lang.Throwable -> L6a
            android.util.Log.e(r1, r8)     // Catch: java.lang.Throwable -> L6a
            if (r7 == 0) goto L9b
            goto L27
        L52:
            r7 = r2
        L53:
            java.lang.StringBuilder r8 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L6a
            r8.<init>()     // Catch: java.lang.Throwable -> L6a
            java.lang.String r0 = "Could not find requested image: "
            r8.append(r0)     // Catch: java.lang.Throwable -> L6a
            r8.append(r9)     // Catch: java.lang.Throwable -> L6a
            java.lang.String r8 = r8.toString()     // Catch: java.lang.Throwable -> L6a
            android.util.Log.e(r1, r8)     // Catch: java.lang.Throwable -> L6a
            if (r7 == 0) goto L9b
            goto L27
        L6a:
            r8 = move-exception
            r3 = r7
            r7 = r8
            goto L9d
        L6e:
            r7 = move-exception
            r3 = r2
        L70:
            java.lang.StringBuilder r4 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L9c
            r4.<init>()     // Catch: java.lang.Throwable -> L9c
            java.lang.String r5 = "Could not load image, package name not found: "
            r4.append(r5)     // Catch: java.lang.Throwable -> L9c
            r4.append(r8)     // Catch: java.lang.Throwable -> L9c
            r4.append(r0)     // Catch: java.lang.Throwable -> L9c
            r4.append(r9)     // Catch: java.lang.Throwable -> L9c
            java.lang.String r8 = " - "
            r4.append(r8)     // Catch: java.lang.Throwable -> L9c
            java.lang.String r7 = r7.getMessage()     // Catch: java.lang.Throwable -> L9c
            r4.append(r7)     // Catch: java.lang.Throwable -> L9c
            java.lang.String r7 = r4.toString()     // Catch: java.lang.Throwable -> L9c
            android.util.Log.e(r1, r7)     // Catch: java.lang.Throwable -> L9c
            if (r3 == 0) goto L9b
            r3.close()     // Catch: java.io.IOException -> L9b
        L9b:
            return r2
        L9c:
            r7 = move-exception
        L9d:
            if (r3 == 0) goto La2
            r3.close()     // Catch: java.io.IOException -> La2
        La2:
            goto La4
        La3:
            throw r7
        La4:
            goto La3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent.getBitmapFromAsset(android.content.Context, java.lang.String, java.lang.String):android.graphics.Bitmap");
    }

    public void setImageBackground(Drawable drawable) {
        this.mImageView.setBackground(drawable);
    }

    public void setImageBackgroundColor(int i) {
        this.mImageView.setBackgroundColor(i);
    }

    public void setImageBackgroundResource(int i) {
        this.mImageView.setBackgroundResource(i);
    }

    public void setImageResource(@DrawableRes int i) {
        this.mImageView.setImageResource(i);
    }

    public void setImageResource(String str, String str2) throws PackageManager.NameNotFoundException {
        Resources resources = getResources(getContext(), str);
        if (resources == null) {
            Log.e(TAG, "Unable to setImageResource, getResource method returned null");
            return;
        }
        int iconResourceByName = getIconResourceByName(resources, str, str2);
        if (iconResourceByName != 0) {
            Drawable drawableFromPackage = getDrawableFromPackage(getContext(), str, iconResourceByName);
            if (drawableFromPackage == null) {
                Log.e(TAG, "Unable to getIconResourceByName, getDrawableFromPackage returned a null drawable.");
                return;
            }
            DrawableAnimationQueue drawableAnimationQueue = new DrawableAnimationQueue(this.mImageView);
            drawableAnimationQueue.addDrawable(drawableFromPackage, true);
            cleanupActiveQueue();
            drawableAnimationQueue.start();
            this.mDrawableQueue = drawableAnimationQueue;
        }
    }

    public void setImageResource(String str, int i) {
        if (i != 0) {
            Drawable drawableFromPackage = getDrawableFromPackage(getContext(), str, i);
            if (drawableFromPackage == null) {
                return;
            }
            DrawableAnimationQueue drawableAnimationQueue = new DrawableAnimationQueue(this.mImageView);
            drawableAnimationQueue.addDrawable(drawableFromPackage, true);
            cleanupActiveQueue();
            drawableAnimationQueue.start();
            this.mDrawableQueue = drawableAnimationQueue;
            return;
        }
        setImageResource(i);
    }

    public void setImageResourceFromProvider(String str) {
        setImageResource("com.oculus.assistant", getResProviderId(getContext().getContentResolver(), str));
    }

    private static class DownloadImageTask extends AsyncTask<String, Void, Bitmap> {
        private static final String TAG = "DownloadImageTask";
        private final WeakReference<ImageView> mImageViewReference;

        public DownloadImageTask(ImageView imageView) {
            this.mImageViewReference = new WeakReference<>(imageView);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        @Nullable
        public Bitmap doInBackground(String... strArr) {
            String str = strArr[0];
            try {
                return BitmapFactory.decodeStream(new URL(str).openStream());
            } catch (FileNotFoundException unused) {
                Log.e(TAG, "Could not find requested image: " + str);
                return null;
            } catch (Exception e) {
                Log.e(TAG, "Exception Message: " + e.getMessage(), e);
                return null;
            }
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public void onPostExecute(Bitmap bitmap) {
            ImageView imageView = this.mImageViewReference.get();
            if (imageView != null) {
                imageView.setImageBitmap(bitmap);
            }
        }
    }

    private static class DownloadBitmapTask extends AsyncTask<Uri, Void, Bitmap> {
        private static final String TAG = "DownloadImageTask";
        private final BitmapFinishListener mBitmapFinishListener;

        public DownloadBitmapTask(BitmapFinishListener bitmapFinishListener) {
            this.mBitmapFinishListener = bitmapFinishListener;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        @Nullable
        public Bitmap doInBackground(Uri... uriArr) {
            String string = uriArr[0].toString();
            try {
                return BitmapFactory.decodeStream(new URL(string).openStream());
            } catch (FileNotFoundException unused) {
                Log.e(TAG, "Could not find requested image: " + string);
                return null;
            } catch (Exception e) {
                Log.e(TAG, "Exception Message: " + e.getMessage(), e);
                return null;
            }
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public void onPostExecute(Bitmap bitmap) {
            if (bitmap != null) {
                this.mBitmapFinishListener.onComplete(bitmap);
            }
        }
    }
}

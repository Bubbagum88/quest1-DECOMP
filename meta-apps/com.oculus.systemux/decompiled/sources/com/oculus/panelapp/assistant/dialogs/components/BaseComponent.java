package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.graphics.Color;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.vrshell.panels.DensityUtils;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseComponent extends FrameLayout implements ActionClickListener {
    private static final String TAG = "AssistantBaseComponent";

    @Nullable
    private ActionClickListener mActionClickListener;
    private OCEventHandler mEventHandler;
    private int mHeight;
    private String mId;

    @Nullable
    private View.OnClickListener mOnClickListener;

    @Nullable
    private View.OnHoverListener mOnHoverListener;
    private ISurface mSurface;
    private View mView;
    private int mWidth;

    protected void onAddResultData(Bundle bundle) {
    }

    protected abstract View onCreateView(Context context);

    public BaseComponent(Context context) {
        super(context);
        this.mId = "";
        init(context);
    }

    public BaseComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mId = "";
        init(context);
    }

    public BaseComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mId = "";
        init(context);
    }

    private void init(Context context) {
        setView(onCreateView(context));
    }

    @Initializer
    protected void setView(View view) {
        View view2 = this.mView;
        if (view2 != null) {
            removeView(view2);
        }
        this.mView = view;
        addView(view);
    }

    @Initializer
    public void initialize(ISurface iSurface) {
        this.mSurface = iSurface;
        this.mEventHandler = iSurface.getApp();
    }

    public String getComponentId() {
        return this.mId;
    }

    public void setActionClickListener(ActionClickListener actionClickListener) {
        this.mActionClickListener = actionClickListener;
    }

    public void sendActionClick(String str) {
        sendActionClick(str, null);
    }

    public void sendActionClick(String str, @Nullable Bundle bundle) {
        if (onActionClick(str, bundle)) {
            return;
        }
        getSurface().getApp().sendAction(this.mSurface, str, bundle);
    }

    public final void addResultData(Bundle bundle) {
        onAddResultData(bundle);
    }

    public final void applyJson(ISurface iSurface, JSONObject jSONObject) throws JSONException {
        initialize(iSurface);
        if (jSONObject.has("data")) {
            onApplyJson(jSONObject.getJSONObject("data"), false);
        } else {
            onApplyJson(jSONObject, false);
        }
    }

    public final void updateJson(ISurface iSurface, JSONObject jSONObject) throws JSONException {
        if (jSONObject.has("data")) {
            onApplyJson(jSONObject.getJSONObject("data"), true);
        } else {
            onApplyJson(jSONObject, true);
        }
    }

    public ISurface getSurface() {
        return this.mSurface;
    }

    public void setSize(@Nullable Integer num, @Nullable Integer num2) {
        if (num == null && num2 == null) {
            return;
        }
        ViewGroup.LayoutParams layoutParams = getLayoutParams();
        FrameLayout.LayoutParams layoutParams2 = new FrameLayout.LayoutParams(-2, -2);
        if (layoutParams == null) {
            layoutParams = new ViewGroup.LayoutParams(-2, -2);
        }
        if (num != null) {
            layoutParams.width = num.intValue();
            layoutParams2.width = num.intValue();
            this.mWidth = num.intValue();
        }
        if (num2 != null) {
            layoutParams.height = num2.intValue();
            layoutParams2.height = num2.intValue();
            this.mHeight = num2.intValue();
        }
        this.mView.setLayoutParams(layoutParams2);
        setLayoutParams(layoutParams);
        postInvalidate();
    }

    @Override // android.view.View
    public void setLayoutParams(ViewGroup.LayoutParams layoutParams) {
        super.setLayoutParams(layoutParams);
    }

    public void setWidth(int i) {
        setSize(Integer.valueOf(i), null);
    }

    public void setHeight(int i) {
        setSize(null, Integer.valueOf(i));
    }

    public int getRequestedWidth() {
        return this.mWidth;
    }

    public int getRequestedHeight() {
        return this.mHeight;
    }

    public static int getDimension(Context context, JSONObject jSONObject, String str) throws JSONException {
        return DensityUtils.dipToPixelsInt(jSONObject.getInt(str), context.getResources().getDisplayMetrics());
    }

    public static int optDimension(Context context, JSONObject jSONObject, String str, int i) throws JSONException {
        DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
        if (jSONObject.has(str)) {
            i = jSONObject.getInt(str);
        }
        return i > 0 ? DensityUtils.dipToPixelsInt(i, displayMetrics) : i;
    }

    protected int getDimension(JSONObject jSONObject, String str) throws JSONException {
        return getDimension(getContext(), jSONObject, str);
    }

    protected int optDimension(JSONObject jSONObject, String str, int i) throws JSONException {
        return optDimension(getContext(), jSONObject, str, i);
    }

    public void setComponentId(String str) {
        this.mId = str;
    }

    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        Integer numValueOf = jSONObject.has("width") ? Integer.valueOf(getDimension(jSONObject, "width")) : null;
        Integer numValueOf2 = jSONObject.has("height") ? Integer.valueOf(getDimension(jSONObject, "height")) : null;
        this.mId = jSONObject.optString("id", this.mId);
        setSize(numValueOf, numValueOf2);
        parseMargins(jSONObject);
        if (jSONObject.has(AssistantComponentContract.Padding.PADDING)) {
            Object obj = jSONObject.get(AssistantComponentContract.Padding.PADDING);
            if (obj instanceof JSONObject) {
                JSONObject jSONObject2 = (JSONObject) obj;
                this.mView.setPadding(optDimension(jSONObject2, "left", getPaddingLeft()), optDimension(jSONObject2, "top", getPaddingTop()), optDimension(jSONObject2, "right", getPaddingRight()), optDimension(jSONObject2, "bottom", getPaddingBottom()));
            } else {
                int dimension = getDimension(jSONObject, AssistantComponentContract.Padding.PADDING);
                this.mView.setPadding(dimension, dimension, dimension, dimension);
            }
        }
        parseBackgroundColor(jSONObject, this.mView);
        if (z || TextUtils.isEmpty(this.mId)) {
            return;
        }
        this.mSurface.registerComponent(this.mId, this);
    }

    protected static void parseBackgroundColor(JSONObject jSONObject, View view) throws JSONException {
        if (jSONObject.has(AssistantComponentContract.Components.BaseComponent.BACKGROUND_COLOR)) {
            try {
                view.setBackgroundColor(jSONObject.getInt(AssistantComponentContract.Components.BaseComponent.BACKGROUND_COLOR));
            } catch (JSONException unused) {
                String string = jSONObject.getString(AssistantComponentContract.Components.BaseComponent.BACKGROUND_COLOR);
                try {
                    view.setBackgroundColor(Color.parseColor(string));
                } catch (IllegalArgumentException unused2) {
                    Log.w(TAG, "Invalid color provided: " + string);
                }
            }
        }
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ActionClickListener
    public boolean onActionClick(String str, @Nullable Bundle bundle) {
        ActionClickListener actionClickListener = this.mActionClickListener;
        return actionClickListener != null && actionClickListener.onActionClick(str, bundle);
    }

    public static int parseGravity(JSONObject jSONObject) throws JSONException {
        return parseGravity(jSONObject, "gravity");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0075  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int parseGravity(org.json.JSONObject r6, java.lang.String r7) throws org.json.JSONException {
        /*
            boolean r0 = r6.has(r7)
            r1 = 0
            if (r0 == 0) goto L92
            java.lang.String r6 = r6.getString(r7)
            boolean r7 = android.text.TextUtils.isDigitsOnly(r6)
            if (r7 == 0) goto L17
            int r1 = java.lang.Integer.parseInt(r6)
            goto L92
        L17:
            java.lang.String r7 = "\\|"
            java.lang.String[] r6 = r6.split(r7)
            int r7 = r6.length
            r0 = 0
            r2 = 0
        L20:
            if (r0 >= r7) goto L91
            r3 = r6[r0]
            r4 = -1
            int r5 = r3.hashCode()
            switch(r5) {
                case -1383228885: goto L6b;
                case -1364013995: goto L61;
                case -170316306: goto L57;
                case 115029: goto L4c;
                case 3317767: goto L42;
                case 108511772: goto L37;
                case 716870812: goto L2d;
                default: goto L2c;
            }
        L2c:
            goto L75
        L2d:
            java.lang.String r5 = "center-horizontal"
            boolean r3 = r3.equals(r5)
            if (r3 == 0) goto L75
            r3 = 1
            goto L76
        L37:
            java.lang.String r5 = "right"
            boolean r3 = r3.equals(r5)
            if (r3 == 0) goto L75
            r3 = 4
            goto L76
        L42:
            java.lang.String r5 = "left"
            boolean r3 = r3.equals(r5)
            if (r3 == 0) goto L75
            r3 = 3
            goto L76
        L4c:
            java.lang.String r5 = "top"
            boolean r3 = r3.equals(r5)
            if (r3 == 0) goto L75
            r3 = 5
            goto L76
        L57:
            java.lang.String r5 = "center-vertical"
            boolean r3 = r3.equals(r5)
            if (r3 == 0) goto L75
            r3 = 2
            goto L76
        L61:
            java.lang.String r5 = "center"
            boolean r3 = r3.equals(r5)
            if (r3 == 0) goto L75
            r3 = 0
            goto L76
        L6b:
            java.lang.String r5 = "bottom"
            boolean r3 = r3.equals(r5)
            if (r3 == 0) goto L75
            r3 = 6
            goto L76
        L75:
            r3 = -1
        L76:
            switch(r3) {
                case 0: goto L8c;
                case 1: goto L89;
                case 2: goto L86;
                case 3: goto L83;
                case 4: goto L80;
                case 5: goto L7d;
                case 6: goto L7a;
                default: goto L79;
            }
        L79:
            goto L8e
        L7a:
            r2 = r2 | 80
            goto L8e
        L7d:
            r2 = r2 | 48
            goto L8e
        L80:
            r2 = r2 | 5
            goto L8e
        L83:
            r2 = r2 | 3
            goto L8e
        L86:
            r2 = r2 | 16
            goto L8e
        L89:
            r2 = r2 | 1
            goto L8e
        L8c:
            r2 = r2 | 17
        L8e:
            int r0 = r0 + 1
            goto L20
        L91:
            r1 = r2
        L92:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.components.BaseComponent.parseGravity(org.json.JSONObject, java.lang.String):int");
    }

    protected void onInteractableHovered() {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonEnter();
        }
    }

    protected void onInteractableClicked() {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
    }

    protected void setOculusInteractions(final View view, final View.OnClickListener onClickListener) {
        this.mEventHandler = getSurface().getApp();
        view.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$BaseComponent$-XM3FiDVfR4MR7-wOYigYHSzG5I
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view2, MotionEvent motionEvent) {
                return this.f$0.lambda$setOculusInteractions$0$BaseComponent(view, view2, motionEvent);
            }
        });
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$BaseComponent$g4lIm-B1O62mBzUU8n-bxE9lMTE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$setOculusInteractions$1$BaseComponent(onClickListener, view2);
            }
        });
    }

    public /* synthetic */ boolean lambda$setOculusInteractions$0$BaseComponent(View view, View view2, MotionEvent motionEvent) {
        if (this.mEventHandler != null && motionEvent.getAction() == 9) {
            onInteractableHovered();
        }
        View.OnHoverListener onHoverListener = this.mOnHoverListener;
        if (onHoverListener != null) {
            return onHoverListener.onHover(view, motionEvent);
        }
        return false;
    }

    public /* synthetic */ void lambda$setOculusInteractions$1$BaseComponent(View.OnClickListener onClickListener, View view) {
        onInteractableClicked();
        View.OnClickListener onClickListener2 = this.mOnClickListener;
        if (onClickListener2 != null) {
            onClickListener2.onClick(view);
        }
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public void updateComponents(JSONObject jSONObject) throws JSONException {
        if (jSONObject.has("data")) {
            JSONObject jSONObject2 = jSONObject.getJSONObject("data");
            if (jSONObject2.has("id")) {
                this.mSurface.updateComponent(jSONObject2.getString("id"), jSONObject);
            }
            updateChildComponents(jSONObject2);
            return;
        }
        updateChildComponents(jSONObject);
    }

    private void updateChildComponents(JSONObject jSONObject) throws JSONException {
        if (jSONObject.has("components")) {
            JSONArray jSONArray = jSONObject.getJSONArray("components");
            for (int i = 0; i < jSONArray.length(); i++) {
                updateComponents(jSONArray.getJSONObject(i));
            }
        }
    }

    private void parseMargins(JSONObject jSONObject) {
        if (jSONObject == null || !jSONObject.has(AssistantComponentContract.Margins.MARGINS)) {
            return;
        }
        try {
            ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.mView.getLayoutParams();
            Object obj = jSONObject.get(AssistantComponentContract.Margins.MARGINS);
            if (obj instanceof JSONObject) {
                JSONObject jSONObject2 = (JSONObject) obj;
                marginLayoutParams.setMargins(optDimension(jSONObject2, "left", marginLayoutParams.leftMargin), optDimension(jSONObject2, "top", marginLayoutParams.topMargin), optDimension(jSONObject2, "right", marginLayoutParams.rightMargin), optDimension(jSONObject2, "bottom", marginLayoutParams.bottomMargin));
            } else {
                int dimension = getDimension(jSONObject, AssistantComponentContract.Margins.MARGINS);
                marginLayoutParams.setMargins(dimension, dimension, dimension, dimension);
            }
            this.mView.setLayoutParams(marginLayoutParams);
        } catch (JSONException e) {
            Log.e(TAG, "Error Parsing margins", e);
        }
    }
}

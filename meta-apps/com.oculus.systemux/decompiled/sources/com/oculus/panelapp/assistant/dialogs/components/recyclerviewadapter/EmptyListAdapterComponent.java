package com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class EmptyListAdapterComponent extends BaseComponent {
    private static final String TAG = "EmptyListAdapterComponent";
    private View mView;

    public EmptyListAdapterComponent(Context context) {
        super(context);
    }

    public EmptyListAdapterComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public EmptyListAdapterComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mView = new View(context);
        return this.mView;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        Log.e(TAG, "Trying to Apply update on invalid Component");
    }
}

package com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter;

import android.util.Log;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ComponentViewHolder extends RecyclerView.ViewHolder {
    private static final String TAG = "ComponentViewHolder";
    private BaseComponent mBaseComponent;

    ComponentViewHolder(BaseComponent baseComponent) {
        super(baseComponent);
        this.mBaseComponent = baseComponent;
    }

    void bind(ISurface iSurface, JSONObject jSONObject) {
        try {
            this.mBaseComponent.updateJson(iSurface, jSONObject);
        } catch (JSONException e) {
            Log.e(TAG, e.getMessage(), e);
        }
    }
}

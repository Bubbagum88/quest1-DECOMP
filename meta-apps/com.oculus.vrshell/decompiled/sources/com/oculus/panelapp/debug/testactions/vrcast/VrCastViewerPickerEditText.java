package com.oculus.panelapp.debug.testactions.vrcast;

import android.content.Context;
import android.os.Bundle;
import android.text.Editable;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.httpclient.OculusGraphApiRequest;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import java.util.ArrayList;
import java.util.List;
import java.util.Timer;
import java.util.TimerTask;
import okhttp3.FormBody;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class VrCastViewerPickerEditText extends EditText implements TextWatcher {
    static final String TAG = "VrCastViewerPickerEditText";
    final SuggestionsAdapter mAdapter;
    boolean mIsSuggestionSelected;
    ShellDebugPanelApp mPanelApp;
    ProgressBar mProgressBar;
    Bundle mSelectedAllowedAnswerer;
    private final Timer mTimer;

    @Override // android.text.TextWatcher
    public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    @Override // android.widget.TextView, android.text.TextWatcher
    public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    public VrCastViewerPickerEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mSelectedAllowedAnswerer = null;
        this.mTimer = new Timer();
        this.mAdapter = new SuggestionsAdapter(context);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void toggleProgressIndicator(final boolean z) {
        this.mPanelApp.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.testactions.vrcast.-$$Lambda$VrCastViewerPickerEditText$mxnWBG0QEjDwEtpdokFF0kSX72k
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$toggleProgressIndicator$0$VrCastViewerPickerEditText(z);
            }
        });
    }

    public /* synthetic */ void lambda$toggleProgressIndicator$0$VrCastViewerPickerEditText(boolean z) {
        this.mProgressBar.setVisibility(z ? 0 : 4);
    }

    @Override // android.view.View
    protected void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        this.mTimer.purge();
    }

    @Override // android.text.TextWatcher
    public void afterTextChanged(Editable editable) throws JSONException {
        this.mTimer.purge();
        if (this.mIsSuggestionSelected) {
            this.mIsSuggestionSelected = false;
            return;
        }
        if (editable.toString().length() == 0) {
            this.mAdapter.setSuggestions(null);
        }
        if (editable.toString().length() > 2) {
            this.mTimer.schedule(new TimerTask() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastViewerPickerEditText.2
                @Override // java.util.TimerTask, java.lang.Runnable
                public final void run() throws JSONException {
                    try {
                        VrCastViewerPickerEditText.access$300(VrCastViewerPickerEditText.this);
                    } catch (JSONException e) {
                        Log.w(VrCastViewerPickerEditText.TAG, "JSON exception when getting graphql results", e);
                        VrCastViewerPickerEditText.this.mAdapter.setSuggestions(null);
                    }
                }
            }, 2000L);
        }
    }

    public String getAllowedAnswerer() {
        return this.mSelectedAllowedAnswerer.getString("user_id");
    }

    class SuggestionsAdapter extends RecyclerView.Adapter<ViewHolder> {
        private final Context mContext;
        final List<Bundle> mList = new ArrayList();

        @Override // androidx.recyclerview.widget.RecyclerView.Adapter
        public final /* bridge */ /* synthetic */ void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
            ViewHolder viewHolder2 = (ViewHolder) viewHolder;
            Bundle bundle = this.mList.get(i);
            viewHolder2.mTextView.setText(bundle.getString("display_name"));
            viewHolder2.mItem = bundle;
        }

        public SuggestionsAdapter(Context context) {
            this.mContext = context;
        }

        public final void setSuggestions(JSONObject jSONObject) throws JSONException {
            this.mList.clear();
            if (jSONObject != null) {
                try {
                    JSONArray jSONArray = jSONObject.getJSONObject("data").getJSONObject("user_search").getJSONObject("results").getJSONArray("edges");
                    for (int i = 0; i < jSONArray.length(); i++) {
                        JSONObject jSONObject2 = ((JSONObject) jSONArray.get(i)).getJSONObject("node");
                        Bundle bundle = new Bundle();
                        bundle.putString("alias", jSONObject2.getString("alias"));
                        bundle.putString("user_id", jSONObject2.getString("user_id"));
                        bundle.putString("display_name", jSONObject2.getString("display_name"));
                        this.mList.add(bundle);
                    }
                } catch (JSONException e) {
                    Log.e(VrCastViewerPickerEditText.TAG, "Error parsing autocomplete response", e);
                }
            }
            VrCastViewerPickerEditText.this.mPanelApp.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.testactions.vrcast.-$$Lambda$VrCastViewerPickerEditText$SuggestionsAdapter$ReMfHt8xy6Rp5tvmVzvgiveRT5Y
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$setSuggestions$0$VrCastViewerPickerEditText$SuggestionsAdapter();
                }
            });
        }

        public /* synthetic */ void lambda$setSuggestions$0$VrCastViewerPickerEditText$SuggestionsAdapter() {
            notifyDataSetChanged();
        }

        @Override // androidx.recyclerview.widget.RecyclerView.Adapter
        public final int getItemCount() {
            return this.mList.size();
        }

        class ViewHolder extends RecyclerView.ViewHolder implements View.OnClickListener {
            Bundle mItem;
            final TextView mTextView;

            public ViewHolder(View view) {
                super(view);
                this.mTextView = (TextView) view.findViewById(R.id.vrcast_start_to_viewer_suggestion_item_text);
                this.mTextView.setOnClickListener(this);
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VrCastViewerPickerEditText.this.mIsSuggestionSelected = true;
                VrCastViewerPickerEditText.this.mSelectedAllowedAnswerer = this.mItem;
                VrCastViewerPickerEditText.this.setText(this.mItem.getString("display_name"));
                SuggestionsAdapter.this.mList.clear();
                SuggestionsAdapter.this.mObservable.notifyChanged();
            }
        }

        @Override // androidx.recyclerview.widget.RecyclerView.Adapter
        public final /* bridge */ /* synthetic */ RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
            return new ViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.testactions_vr_cast_suggestion_item, viewGroup, false));
        }
    }

    static /* synthetic */ void access$300(VrCastViewerPickerEditText vrCastViewerPickerEditText) throws JSONException {
        String str = vrCastViewerPickerEditText.mPanelApp.mAccessToken;
        if (TextUtils.isEmpty(str)) {
            Log.i(TAG, "Not making autocorrect suggestion since there is no access token");
            return;
        }
        vrCastViewerPickerEditText.toggleProgressIndicator(true);
        OculusGraphApiRequest.post(vrCastViewerPickerEditText.mPanelApp.mClient, str, "graphql?doc_id=3907941102576570", new FormBody.Builder().add("variables", new JSONObject().put("data", new JSONObject().put("search_mode", "ALL").put("search_filters", "NON_FRIEND").put("query_string", vrCastViewerPickerEditText.getText())).toString()).build(), new OculusGraphApiRequest.GraphResponse() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastViewerPickerEditText.1
            @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
            public final void onSuccess(JSONObject jSONObject) throws JSONException {
                VrCastViewerPickerEditText.this.toggleProgressIndicator(false);
                VrCastViewerPickerEditText.this.mAdapter.setSuggestions(jSONObject);
            }

            @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
            public final void onFailure(String str2) {
                Log.w(VrCastViewerPickerEditText.TAG, "Failed to get Graphql request - " + str2);
                VrCastViewerPickerEditText.this.toggleProgressIndicator(false);
            }
        });
    }
}

package com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter;

import android.util.Log;
import android.view.ViewGroup;
import androidx.recyclerview.widget.ListAdapter;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import com.oculus.panelapp.assistant.dialogs.components.ComponentFactory;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ComponentListAdapter extends ListAdapter<ComponentRecyclerItem, ComponentViewHolder> {
    private static final String TAG = "ComponentListAdapter";
    private ISurface mSurface;

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        return i;
    }

    public ComponentListAdapter(ISurface iSurface) {
        super(new ComponentDiffCallback());
        this.mSurface = iSurface;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public ComponentViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) throws IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        BaseComponent emptyListAdapterComponent;
        try {
            emptyListAdapterComponent = ComponentFactory.create(this.mSurface, getItem(i).getComponent(), viewGroup.getContext());
        } catch (JSONException e) {
            Log.e(TAG, "ComponentFactory failed to the base component for ViewHolder: " + e.getMessage(), e);
            emptyListAdapterComponent = new EmptyListAdapterComponent(viewGroup.getContext());
        }
        return new ComponentViewHolder(emptyListAdapterComponent);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(ComponentViewHolder componentViewHolder, int i) {
        try {
            componentViewHolder.bind(this.mSurface, getItem(i).getComponent().getJSONObject("data"));
        } catch (JSONException e) {
            Log.e(TAG, e.getMessage(), e);
        }
    }
}

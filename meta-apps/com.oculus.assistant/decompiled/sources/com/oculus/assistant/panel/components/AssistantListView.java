package com.oculus.assistant.panel.components;

import X.AnonymousClass000;
import X.C005203t;
import X.C02940Rv;
import X.C09b;
import X.C0S9;
import X.C1LE;
import android.R;
import android.content.Context;
import android.util.AttributeSet;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AssistantListView extends RecyclerView {
    public final void setItems(String str) {
        C02940Rv.A07(str, 0);
        JSONArray jSONArray = new JSONArray(str);
        ArrayList A0R = AnonymousClass000.A0R();
        Iterator it = C005203t.A00(0, jSONArray.length()).iterator();
        while (it.hasNext()) {
            JSONObject jSONObject = jSONArray.getJSONObject(((C09b) it).A00());
            C02940Rv.A03(jSONObject);
            A0R.add(jSONObject);
        }
        setAdapter(new AssistantListAdapter(A0R));
        C1LE c1le = this.mAdapter;
        if (c1le != null) {
            c1le.notifyDataSetChanged();
        }
        requestLayout();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantListView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        C0S9.A1B(context, attributeSet);
        setLayoutManager(new LinearLayoutManager());
        setBackgroundColor(context.getResources().getColor(R.color.transparent, context.getTheme()));
    }
}

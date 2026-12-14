package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C1L6;
import X.C1LE;
import android.content.Context;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import java.util.List;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AssistantListAdapter extends C1LE {
    public static final Companion Companion = new Companion();
    public static final String tag = "AssistantListAdapter";
    public List data;

    public final class ListItemView extends FrameLayout {
        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public ListItemView(Context context) {
            super(context);
            C02940Rv.A07(context, 1);
        }

        /* JADX WARN: Removed duplicated region for block: B:67:0x0159 A[Catch: IllegalAccessException | SecurityException -> 0x015c, IllegalAccessException | SecurityException -> 0x015c, NoSuchMethodException -> 0x0168, IllegalArgumentException -> 0x017c, TRY_LEAVE, TryCatch #3 {IllegalAccessException | SecurityException -> 0x015c, blocks: (B:32:0x00ec, B:35:0x00f4, B:37:0x00f9, B:37:0x00f9, B:38:0x00ff, B:38:0x00ff, B:40:0x0103, B:40:0x0103, B:41:0x0133, B:41:0x0133, B:57:0x011a, B:57:0x011a, B:59:0x0128, B:59:0x0128, B:60:0x012c, B:60:0x012c, B:61:0x0138, B:61:0x0138, B:63:0x0140, B:63:0x0140, B:65:0x0153, B:65:0x0153, B:67:0x0159, B:67:0x0159, B:68:0x0146, B:68:0x0146, B:70:0x014e, B:70:0x014e, B:72:0x012f, B:72:0x012f, B:73:0x0111, B:73:0x0111, B:75:0x00e8), top: B:34:0x00f4 }] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void configure(org.json.JSONObject r14) {
            /*
                Method dump skipped, instructions count: 432
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.panel.components.AssistantListAdapter.ListItemView.configure(org.json.JSONObject):void");
        }
    }

    public final class ListItemViewHolder extends C1L6 {
        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public ListItemViewHolder(ListItemView listItemView) {
            super(listItemView);
            C02940Rv.A07(listItemView, 1);
        }
    }

    public AssistantListAdapter(List list) {
        C02940Rv.A07(list, 1);
        this.data = list;
    }

    @Override // X.C1LE
    public void onBindViewHolder(ListItemViewHolder listItemViewHolder, int i) {
        C02940Rv.A07(listItemViewHolder, 0);
        JSONObject jSONObject = (JSONObject) this.data.get(i);
        View view = listItemViewHolder.itemView;
        C02940Rv.A09(view, "null cannot be cast to non-null type com.oculus.assistant.panel.components.AssistantListAdapter.ListItemView");
        ((ListItemView) view).configure(jSONObject);
    }

    @Override // X.C1LE
    public ListItemViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        C02940Rv.A07(viewGroup, 0);
        Context context = viewGroup.getContext();
        C02940Rv.A03(context);
        return new ListItemViewHolder(new ListItemView(context));
    }

    public final void setData(List list) {
        C02940Rv.A07(list, 0);
        this.data = list;
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    @Override // X.C1LE
    public int getItemCount() {
        return this.data.size();
    }

    public final List getData() {
        return this.data;
    }
}

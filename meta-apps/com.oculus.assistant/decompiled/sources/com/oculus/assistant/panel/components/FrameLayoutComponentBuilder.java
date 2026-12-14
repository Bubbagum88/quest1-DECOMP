package com.oculus.assistant.panel.components;

import X.AnonymousClass000;
import X.C02940Rv;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FrameLayoutComponentBuilder extends BaseComponentBuilder {
    public final List childComponentBuilders;
    public final String type;

    public final class FrameLayoutBuilderChild {
        public final BaseComponentBuilder component;
        public final /* synthetic */ FrameLayoutComponentBuilder this$0;
        public Integer weight;

        /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
        public FrameLayoutBuilderChild(FrameLayoutComponentBuilder frameLayoutComponentBuilder, BaseComponentBuilder baseComponentBuilder, int i) {
            this(frameLayoutComponentBuilder, baseComponentBuilder);
            C02940Rv.A07(baseComponentBuilder, 2);
            this.weight = Integer.valueOf(i);
        }

        public final void setWeight(Integer num) {
            this.weight = num;
        }

        public final BaseComponentBuilder getComponent() {
            return this.component;
        }

        public final Integer getWeight() {
            return this.weight;
        }

        public FrameLayoutBuilderChild(FrameLayoutComponentBuilder frameLayoutComponentBuilder, BaseComponentBuilder baseComponentBuilder) {
            C02940Rv.A07(baseComponentBuilder, 2);
            this.this$0 = frameLayoutComponentBuilder;
            this.component = baseComponentBuilder;
        }
    }

    public FrameLayoutComponentBuilder() {
        super(null);
        this.childComponentBuilders = AnonymousClass000.A0R();
        this.type = "frame-layout";
    }

    public final void addComponentBuilder(BaseComponentBuilder baseComponentBuilder, int i) {
        C02940Rv.A07(baseComponentBuilder, 0);
        this.childComponentBuilders.add(new FrameLayoutBuilderChild(this, baseComponentBuilder, i));
    }

    public final void addComponentBuilders(BaseComponentBuilder... baseComponentBuilderArr) {
        C02940Rv.A07(baseComponentBuilderArr, 0);
        for (BaseComponentBuilder baseComponentBuilder : baseComponentBuilderArr) {
            addComponentBuilder(baseComponentBuilder);
        }
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public void onToJsonObject(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        JSONArray jSONArray = new JSONArray();
        Iterator it = this.childComponentBuilders.iterator();
        while (it.hasNext()) {
            jSONArray.put(((FrameLayoutBuilderChild) it.next()).component.toJsonObject());
        }
        jSONObject.put("components", jSONArray);
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return this.type;
    }

    public final void addComponentBuilder(BaseComponentBuilder baseComponentBuilder) {
        C02940Rv.A07(baseComponentBuilder, 0);
        this.childComponentBuilders.add(new FrameLayoutBuilderChild(this, baseComponentBuilder));
    }
}

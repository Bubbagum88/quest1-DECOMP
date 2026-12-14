package com.oculus.assistant.panel.components;

import X.AnonymousClass000;
import X.C02940Rv;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class LinearLayoutComponentBuilder extends BaseComponentBuilder {
    public final List childComponentBuilders;
    public int orientation;
    public final String type;

    public final class LinearLayoutChildBuilder {
        public final BaseComponentBuilder component;
        public final /* synthetic */ LinearLayoutComponentBuilder this$0;
        public Integer weight;

        /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
        public LinearLayoutChildBuilder(LinearLayoutComponentBuilder linearLayoutComponentBuilder, BaseComponentBuilder baseComponentBuilder, int i) {
            this(linearLayoutComponentBuilder, baseComponentBuilder);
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

        public LinearLayoutChildBuilder(LinearLayoutComponentBuilder linearLayoutComponentBuilder, BaseComponentBuilder baseComponentBuilder) {
            C02940Rv.A07(baseComponentBuilder, 2);
            this.this$0 = linearLayoutComponentBuilder;
            this.component = baseComponentBuilder;
        }
    }

    public LinearLayoutComponentBuilder() {
        super(null);
        this.childComponentBuilders = AnonymousClass000.A0R();
        this.type = "linear-layout";
    }

    public final void addComponentBuilder(BaseComponentBuilder baseComponentBuilder, int i) {
        C02940Rv.A07(baseComponentBuilder, 0);
        this.childComponentBuilders.add(new LinearLayoutChildBuilder(this, baseComponentBuilder, i));
    }

    public final void addComponents(BaseComponentBuilder... baseComponentBuilderArr) {
        C02940Rv.A07(baseComponentBuilderArr, 0);
        for (BaseComponentBuilder baseComponentBuilder : baseComponentBuilderArr) {
            addComponentBuilder(baseComponentBuilder);
        }
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public void onToJsonObject(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        JSONArray jSONArray = new JSONArray();
        for (LinearLayoutChildBuilder linearLayoutChildBuilder : this.childComponentBuilders) {
            JSONObject jsonObject = linearLayoutChildBuilder.component.toJsonObject();
            if (jsonObject.has("data")) {
                JSONObject jSONObject2 = jsonObject.getJSONObject("data");
                Integer num = linearLayoutChildBuilder.weight;
                if (num != null) {
                    jSONObject2.put("weight", num.intValue());
                }
            }
            jSONArray.put(jsonObject);
        }
        jSONObject.put("components", jSONArray);
        jSONObject.put("orientation", this.orientation);
    }

    public final void setOrientation(int i) {
        this.orientation = i;
    }

    public final int getOrientation() {
        return this.orientation;
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return this.type;
    }

    public final void addComponentBuilder(BaseComponentBuilder baseComponentBuilder) {
        C02940Rv.A07(baseComponentBuilder, 0);
        this.childComponentBuilders.add(new LinearLayoutChildBuilder(this, baseComponentBuilder));
    }
}

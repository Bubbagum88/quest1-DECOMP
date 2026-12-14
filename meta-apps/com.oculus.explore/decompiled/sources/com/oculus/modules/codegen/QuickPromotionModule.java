package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import com.oculus.panellib.quickpromotion.QuickPromotionGraphQL;
import com.oculus.panellib.quickpromotion.QuickPromotionLogEvent;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class QuickPromotionModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "QuickPromotionModule";

    public enum QPApplication {
        HOME,
        LIVING_ROOM
    }

    protected abstract void disableSurfaceImpl(double d, Resolver<Void> resolver);

    protected abstract void enableSurfaceImpl(double d, Resolver<Void> resolver);

    protected abstract void initializeImpl(QPApplication qPApplication, boolean z, boolean z2, boolean z3, boolean z4, Resolver<Void> resolver);

    protected abstract void invalidateCacheForSurfaceImpl(double d, Resolver<Void> resolver);

    protected abstract void markPromotionActionImpl(QPPromotion qPPromotion, String str, String str2, Resolver<Void> resolver);

    protected abstract void markPromotionExposedImpl(QPPromotion qPPromotion, String str, Resolver<Void> resolver);

    protected abstract void markPromotionHoldoutExposedImpl(QPPromotion qPPromotion, String str, Resolver<Void> resolver);

    protected abstract void markPromotionShownImpl(QPPromotion qPPromotion, String str, Resolver<Void> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void refetchAllSurfacesImpl(Resolver<Void> resolver);

    protected abstract void refetchSurfaceImpl(double d, Resolver<Void> resolver);

    protected abstract void setAccessTokenImpl(String str, Resolver<Void> resolver);

    public void shutdownModule() {
    }

    protected abstract void signalTriggerImpl(String str, Resolver<Void> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("disableSurface", "+dii"));
        arrayList.add(new Pair("enableSurface", "+dii"));
        arrayList.add(new Pair("initialize", "+sbbbbii"));
        arrayList.add(new Pair("invalidateCacheForSurface", "+dii"));
        arrayList.add(new Pair("markPromotionAction", "+jssii"));
        arrayList.add(new Pair("markPromotionExposed", "+jsii"));
        arrayList.add(new Pair("markPromotionHoldoutExposed", "+jsii"));
        arrayList.add(new Pair("markPromotionShown", "+jsii"));
        arrayList.add(new Pair("refetchAllSurfaces", "+ii"));
        arrayList.add(new Pair("refetchSurface", "+dii"));
        arrayList.add(new Pair("setAccessToken", "+sii"));
        arrayList.add(new Pair("signalTrigger", "+sii"));
        return arrayList;
    }

    protected final void emitOnTryToShow(QPTryToShowEvent qPTryToShowEvent) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "QuickPromotionModule_onTryToShow", String.valueOf(qPTryToShowEvent.convertToJSONObject()));
    }

    protected final void disableSurface(double d, int i, int i2) {
        disableSurfaceImpl(d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void enableSurface(double d, int i, int i2) {
        enableSurfaceImpl(d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void initialize(String str, boolean z, boolean z2, boolean z3, boolean z4, int i, int i2) {
        initializeImpl(QPApplication.valueOf(str), z, z2, z3, z4, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void invalidateCacheForSurface(double d, int i, int i2) {
        invalidateCacheForSurfaceImpl(d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void markPromotionAction(JSONObject jSONObject, String str, String str2, int i, int i2) {
        markPromotionActionImpl(QPPromotion.makeFromJSONObject(jSONObject), str, str2, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void markPromotionExposed(JSONObject jSONObject, String str, int i, int i2) {
        markPromotionExposedImpl(QPPromotion.makeFromJSONObject(jSONObject), str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void markPromotionHoldoutExposed(JSONObject jSONObject, String str, int i, int i2) {
        markPromotionHoldoutExposedImpl(QPPromotion.makeFromJSONObject(jSONObject), str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void markPromotionShown(JSONObject jSONObject, String str, int i, int i2) {
        markPromotionShownImpl(QPPromotion.makeFromJSONObject(jSONObject), str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void refetchAllSurfaces(int i, int i2) {
        refetchAllSurfacesImpl(ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void refetchSurface(double d, int i, int i2) {
        refetchSurfaceImpl(d, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void setAccessToken(String str, int i, int i2) {
        setAccessTokenImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void signalTrigger(String str, int i, int i2) {
        signalTriggerImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class QPTryToShowEvent extends NativeModuleParcel {
        public List<QPPromotion> promotions;
        public String trigger;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("promotions", NativeModuleParcel.convertParcelListToJSONArray(this.promotions));
                jSONObject.put(QuickPromotionLogEvent.KEY_TRIGGER, this.trigger);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.promotions = NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("promotions"), QPPromotion.class);
            this.trigger = jSONObject.optString(QuickPromotionLogEvent.KEY_TRIGGER);
        }

        public static final QPTryToShowEvent makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPTryToShowEvent qPTryToShowEvent = new QPTryToShowEvent();
            qPTryToShowEvent.setFromJSONObject(jSONObject);
            return qPTryToShowEvent;
        }
    }

    public static class QPPromotion extends NativeModuleParcel {
        public boolean bypass_surface_delay;
        public QPPromotionContextual_filters contextual_filters;
        public boolean is_holdout;
        public String logging_data;
        public double max_impressions;
        public List<QPCreative> promotion_creatives;
        public String promotion_id;
        public QPTemplate promotion_template;
        public double surface_id;
        public List<String> triggers;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("bypass_surface_delay", this.bypass_surface_delay);
                jSONObject.put("contextual_filters", this.contextual_filters.convertToJSONObject());
                jSONObject.put("is_holdout", this.is_holdout);
                jSONObject.put("logging_data", this.logging_data);
                jSONObject.put("max_impressions", this.max_impressions);
                jSONObject.put("promotion_creatives", NativeModuleParcel.convertParcelListToJSONArray(this.promotion_creatives));
                jSONObject.put(QuickPromotionLogEvent.KEY_PROMOTION_ID, this.promotion_id);
                jSONObject.put("promotion_template", this.promotion_template.convertToJSONObject());
                jSONObject.put(QuickPromotionGraphQL.ARGUMENT_SURFACE_ID, this.surface_id);
                jSONObject.put("triggers", NativeModuleParcel.convertStringListToJSONArray(this.triggers));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.bypass_surface_delay = jSONObject.optBoolean("bypass_surface_delay");
            this.contextual_filters = QPPromotionContextual_filters.makeFromJSONObject(jSONObject.optJSONObject("contextual_filters"));
            this.is_holdout = jSONObject.optBoolean("is_holdout");
            this.logging_data = jSONObject.optString("logging_data");
            this.max_impressions = jSONObject.optDouble("max_impressions", 0.0d);
            this.promotion_creatives = NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("promotion_creatives"), QPCreative.class);
            this.promotion_id = jSONObject.optString(QuickPromotionLogEvent.KEY_PROMOTION_ID);
            this.promotion_template = QPTemplate.makeFromJSONObject(jSONObject.optJSONObject("promotion_template"));
            this.surface_id = jSONObject.optDouble(QuickPromotionGraphQL.ARGUMENT_SURFACE_ID, 0.0d);
            this.triggers = NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("triggers"));
        }

        public static final QPPromotion makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPPromotion qPPromotion = new QPPromotion();
            qPPromotion.setFromJSONObject(jSONObject);
            return qPPromotion;
        }
    }

    public static class QPPromotionContextual_filters extends NativeModuleParcel {
        public String clause_type;
        public List<QPPromotionContextual_filtersClauses> clauses;
        public List<QPFilter> filters;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("clause_type", this.clause_type);
                List<QPFilter> list = this.filters;
                if (list != null) {
                    jSONObject.put("filters", NativeModuleParcel.convertParcelListToJSONArray(list));
                }
                List<QPPromotionContextual_filtersClauses> list2 = this.clauses;
                if (list2 != null) {
                    jSONObject.put("clauses", NativeModuleParcel.convertParcelListToJSONArray(list2));
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.clause_type = jSONObject.isNull("clause_type") ? null : jSONObject.optString("clause_type");
            this.filters = jSONObject.isNull("filters") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("filters"), QPFilter.class);
            this.clauses = jSONObject.isNull("clauses") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("clauses"), QPPromotionContextual_filtersClauses.class);
        }

        public static final QPPromotionContextual_filters makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPPromotionContextual_filters qPPromotionContextual_filters = new QPPromotionContextual_filters();
            qPPromotionContextual_filters.setFromJSONObject(jSONObject);
            return qPPromotionContextual_filters;
        }
    }

    public static class QPFilter extends NativeModuleParcel {
        public List<QPParameter> extra_datas;
        public String filter_type;
        public String unknown_action;
        public QPParameter value;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("extra_datas", NativeModuleParcel.convertParcelListToJSONArray(this.extra_datas));
                jSONObject.put("filter_type", this.filter_type);
                jSONObject.put("unknown_action", this.unknown_action);
                QPParameter qPParameter = this.value;
                if (qPParameter != null) {
                    jSONObject.put("value", qPParameter.convertToJSONObject());
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.extra_datas = NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("extra_datas"), QPParameter.class);
            this.filter_type = jSONObject.optString("filter_type");
            this.unknown_action = jSONObject.optString("unknown_action");
            this.value = jSONObject.isNull("value") ? null : QPParameter.makeFromJSONObject(jSONObject.optJSONObject("value"));
        }

        public static final QPFilter makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPFilter qPFilter = new QPFilter();
            qPFilter.setFromJSONObject(jSONObject);
            return qPFilter;
        }
    }

    public static class QPParameter extends NativeModuleParcel {
        public Boolean bool_value;
        public String color_value;
        public Double float_value;
        public Double int_value;
        public String name;
        public boolean required;
        public String string_value;
        public String uri_value;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("bool_value", this.bool_value);
                jSONObject.put("color_value", this.color_value);
                jSONObject.put("float_value", this.float_value);
                jSONObject.put("int_value", this.int_value);
                jSONObject.put("name", this.name);
                jSONObject.put(AssetContract.AssetTableColumns.REQUIRED, this.required);
                jSONObject.put("string_value", this.string_value);
                jSONObject.put("uri_value", this.uri_value);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.bool_value = jSONObject.isNull("bool_value") ? null : Boolean.valueOf(jSONObject.optBoolean("bool_value"));
            this.color_value = jSONObject.isNull("color_value") ? null : jSONObject.optString("color_value");
            this.float_value = jSONObject.isNull("float_value") ? null : Double.valueOf(jSONObject.optDouble("float_value", 0.0d));
            this.int_value = jSONObject.isNull("int_value") ? null : Double.valueOf(jSONObject.optDouble("int_value", 0.0d));
            this.name = jSONObject.optString("name");
            this.required = jSONObject.optBoolean(AssetContract.AssetTableColumns.REQUIRED);
            this.string_value = jSONObject.isNull("string_value") ? null : jSONObject.optString("string_value");
            this.uri_value = jSONObject.isNull("uri_value") ? null : jSONObject.optString("uri_value");
        }

        public static final QPParameter makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPParameter qPParameter = new QPParameter();
            qPParameter.setFromJSONObject(jSONObject);
            return qPParameter;
        }
    }

    public static class QPPromotionContextual_filtersClauses extends NativeModuleParcel {
        public String clause_type;
        public List<QPPromotionContextual_filtersClausesClauses> clauses;
        public List<QPFilter> filters;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("clause_type", this.clause_type);
                List<QPFilter> list = this.filters;
                if (list != null) {
                    jSONObject.put("filters", NativeModuleParcel.convertParcelListToJSONArray(list));
                }
                List<QPPromotionContextual_filtersClausesClauses> list2 = this.clauses;
                if (list2 != null) {
                    jSONObject.put("clauses", NativeModuleParcel.convertParcelListToJSONArray(list2));
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.clause_type = jSONObject.isNull("clause_type") ? null : jSONObject.optString("clause_type");
            this.filters = jSONObject.isNull("filters") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("filters"), QPFilter.class);
            this.clauses = jSONObject.isNull("clauses") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("clauses"), QPPromotionContextual_filtersClausesClauses.class);
        }

        public static final QPPromotionContextual_filtersClauses makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPPromotionContextual_filtersClauses qPPromotionContextual_filtersClauses = new QPPromotionContextual_filtersClauses();
            qPPromotionContextual_filtersClauses.setFromJSONObject(jSONObject);
            return qPPromotionContextual_filtersClauses;
        }
    }

    public static class QPPromotionContextual_filtersClausesClauses extends NativeModuleParcel {
        public String clause_type;
        public List<QPPromotionContextual_filtersClausesClausesClauses> clauses;
        public List<QPFilter> filters;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("clause_type", this.clause_type);
                List<QPFilter> list = this.filters;
                if (list != null) {
                    jSONObject.put("filters", NativeModuleParcel.convertParcelListToJSONArray(list));
                }
                List<QPPromotionContextual_filtersClausesClausesClauses> list2 = this.clauses;
                if (list2 != null) {
                    jSONObject.put("clauses", NativeModuleParcel.convertParcelListToJSONArray(list2));
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.clause_type = jSONObject.isNull("clause_type") ? null : jSONObject.optString("clause_type");
            this.filters = jSONObject.isNull("filters") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("filters"), QPFilter.class);
            this.clauses = jSONObject.isNull("clauses") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("clauses"), QPPromotionContextual_filtersClausesClausesClauses.class);
        }

        public static final QPPromotionContextual_filtersClausesClauses makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPPromotionContextual_filtersClausesClauses qPPromotionContextual_filtersClausesClauses = new QPPromotionContextual_filtersClausesClauses();
            qPPromotionContextual_filtersClausesClauses.setFromJSONObject(jSONObject);
            return qPPromotionContextual_filtersClausesClauses;
        }
    }

    public static class QPPromotionContextual_filtersClausesClausesClauses extends NativeModuleParcel {
        public String clause_type;
        public List<QPPromotionContextual_filtersClausesClausesClausesClauses> clauses;
        public List<QPFilter> filters;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("clause_type", this.clause_type);
                List<QPFilter> list = this.filters;
                if (list != null) {
                    jSONObject.put("filters", NativeModuleParcel.convertParcelListToJSONArray(list));
                }
                List<QPPromotionContextual_filtersClausesClausesClausesClauses> list2 = this.clauses;
                if (list2 != null) {
                    jSONObject.put("clauses", NativeModuleParcel.convertParcelListToJSONArray(list2));
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.clause_type = jSONObject.isNull("clause_type") ? null : jSONObject.optString("clause_type");
            this.filters = jSONObject.isNull("filters") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("filters"), QPFilter.class);
            this.clauses = jSONObject.isNull("clauses") ? null : NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("clauses"), QPPromotionContextual_filtersClausesClausesClausesClauses.class);
        }

        public static final QPPromotionContextual_filtersClausesClausesClauses makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPPromotionContextual_filtersClausesClausesClauses qPPromotionContextual_filtersClausesClausesClauses = new QPPromotionContextual_filtersClausesClausesClauses();
            qPPromotionContextual_filtersClausesClausesClauses.setFromJSONObject(jSONObject);
            return qPPromotionContextual_filtersClausesClausesClauses;
        }
    }

    public static class QPPromotionContextual_filtersClausesClausesClausesClauses extends NativeModuleParcel {
        public String clause_type;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("clause_type", this.clause_type);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.clause_type = jSONObject.optString("clause_type");
        }

        public static final QPPromotionContextual_filtersClausesClausesClausesClauses makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPPromotionContextual_filtersClausesClausesClausesClauses qPPromotionContextual_filtersClausesClausesClausesClauses = new QPPromotionContextual_filtersClausesClausesClausesClauses();
            qPPromotionContextual_filtersClausesClausesClausesClauses.setFromJSONObject(jSONObject);
            return qPPromotionContextual_filtersClausesClausesClausesClauses;
        }
    }

    public static class QPCreative extends NativeModuleParcel {
        public QPImage auto_size_image;
        public String content_text;
        public QPAction dismiss_action;
        public QPAction primary_action;
        public QPAction secondary_action;
        public String title_text;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                QPImage qPImage = this.auto_size_image;
                if (qPImage != null) {
                    jSONObject.put("auto_size_image", qPImage.convertToJSONObject());
                }
                String str = this.content_text;
                if (str != null) {
                    jSONObject.put("content_text", str);
                }
                QPAction qPAction = this.dismiss_action;
                if (qPAction != null) {
                    jSONObject.put("dismiss_action", qPAction.convertToJSONObject());
                }
                QPAction qPAction2 = this.primary_action;
                if (qPAction2 != null) {
                    jSONObject.put("primary_action", qPAction2.convertToJSONObject());
                }
                QPAction qPAction3 = this.secondary_action;
                if (qPAction3 != null) {
                    jSONObject.put("secondary_action", qPAction3.convertToJSONObject());
                }
                String str2 = this.title_text;
                if (str2 != null) {
                    jSONObject.put("title_text", str2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.auto_size_image = jSONObject.isNull("auto_size_image") ? null : QPImage.makeFromJSONObject(jSONObject.optJSONObject("auto_size_image"));
            this.content_text = jSONObject.isNull("content_text") ? null : jSONObject.optString("content_text");
            this.dismiss_action = jSONObject.isNull("dismiss_action") ? null : QPAction.makeFromJSONObject(jSONObject.optJSONObject("dismiss_action"));
            this.primary_action = jSONObject.isNull("primary_action") ? null : QPAction.makeFromJSONObject(jSONObject.optJSONObject("primary_action"));
            this.secondary_action = jSONObject.isNull("secondary_action") ? null : QPAction.makeFromJSONObject(jSONObject.optJSONObject("secondary_action"));
            this.title_text = jSONObject.isNull("title_text") ? null : jSONObject.optString("title_text");
        }

        public static final QPCreative makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPCreative qPCreative = new QPCreative();
            qPCreative.setFromJSONObject(jSONObject);
            return qPCreative;
        }
    }

    public static class QPImage extends NativeModuleParcel {
        public String dimensionless_cache_key;
        public double height;
        public boolean is_silhouette;
        public String mime_type;
        public String name;
        public double scale;
        public String uri;
        public double width;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("dimensionless_cache_key", this.dimensionless_cache_key);
                jSONObject.put("height", this.height);
                jSONObject.put("is_silhouette", this.is_silhouette);
                jSONObject.put("mime_type", this.mime_type);
                jSONObject.put("name", this.name);
                jSONObject.put("scale", this.scale);
                jSONObject.put("uri", this.uri);
                jSONObject.put("width", this.width);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.dimensionless_cache_key = jSONObject.optString("dimensionless_cache_key");
            this.height = jSONObject.optDouble("height", 0.0d);
            this.is_silhouette = jSONObject.optBoolean("is_silhouette");
            this.mime_type = jSONObject.optString("mime_type");
            this.name = jSONObject.optString("name");
            this.scale = jSONObject.optDouble("scale", 0.0d);
            this.uri = jSONObject.optString("uri");
            this.width = jSONObject.optDouble("width", 0.0d);
        }

        public static final QPImage makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPImage qPImage = new QPImage();
            qPImage.setFromJSONObject(jSONObject);
            return qPImage;
        }
    }

    public static class QPAction extends NativeModuleParcel {
        public boolean dismiss_promotion;
        public double limit;
        public String title_text;
        public String url;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("dismiss_promotion", this.dismiss_promotion);
                jSONObject.put("limit", this.limit);
                String str = this.title_text;
                if (str != null) {
                    jSONObject.put("title_text", str);
                }
                String str2 = this.url;
                if (str2 != null) {
                    jSONObject.put("url", str2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.dismiss_promotion = jSONObject.optBoolean("dismiss_promotion");
            this.limit = jSONObject.optDouble("limit", 0.0d);
            this.title_text = jSONObject.isNull("title_text") ? null : jSONObject.optString("title_text");
            this.url = jSONObject.isNull("url") ? null : jSONObject.optString("url");
        }

        public static final QPAction makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPAction qPAction = new QPAction();
            qPAction.setFromJSONObject(jSONObject);
            return qPAction;
        }
    }

    public static class QPTemplate extends NativeModuleParcel {
        public String name;
        public List<QPParameter> parameters;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("name", this.name);
                jSONObject.put("parameters", NativeModuleParcel.convertParcelListToJSONArray(this.parameters));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.name = jSONObject.optString("name");
            this.parameters = NativeModuleParcel.convertJSONArrayToParcelList(jSONObject.optJSONArray("parameters"), QPParameter.class);
        }

        public static final QPTemplate makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            QPTemplate qPTemplate = new QPTemplate();
            qPTemplate.setFromJSONObject(jSONObject);
            return qPTemplate;
        }
    }
}

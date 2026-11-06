package com.oculus.ocms.defaultapps.net;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.device.DeviceType;
import com.oculus.horizon.api.common.Item;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.http.core.annotations.OculusRestAdapter;
import com.oculus.http.core.common.DsatAuthorization;
import com.oculus.managed.ManagedMode;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.ocms.net.GraphQLMethods;
import com.oculus.ocms.net.graphql.DefaultAppsQueryImpl;
import com.oculus.ocms.net.graphql.DefaultAppsResponse;
import com.oculus.ocms.net.graphql.DefaultAppsResponseImpl;
import com.oculus.ocms.net.graphql.ItemCoreAttributes;
import com.oculus.ocms.net.graphql.ItemCoreAttributesImpl;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1CJ;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import org.json.JSONArray;
import org.json.JSONObject;
import retrofit.RestAdapter;
import retrofit.http.GET;
import retrofit.http.Headers;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DefaultAppsMethods {
    public static final String HMD = "hmd";
    public static final String TAG = "DefaultAppsMethods";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<GraphQLMethods> mGraphQLMethods;
    public final InterfaceC02590Uh<DefaultAppsGraphQLQuery> mGraphQLQuery;
    public final InterfaceC02590Uh<ManagedMode> mManagedMode = C04780kz.A0J(C0xV.A3T);
    public Methods mMethods;

    public interface Methods {
        @GET("/graphql")
        DefaultAppsResponse getDefaultApps(@Query("doc") String str, @Query("variables") String str2);

        @GET("/graphql")
        DefaultAppsConfigResponse getDefaultAppsConfig(@Query("doc") String str, @Query("variables") String str2);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        DefaultAppsResponse getDefaultAppsDsat(@Query("doc") String str, @Query("variables") String str2);
    }

    @Nullable
    public final DefaultAppsResponse A00(InstallTrigger installTrigger) throws NoSuchMethodException, SecurityException {
        String str;
        String str2;
        try {
            GraphQLMethods graphQLMethods = this.mGraphQLMethods.get();
            String string = installTrigger.toString();
            String str3 = DeviceType.current().hmdType;
            DefaultAppsQueryImpl.Builder builder = new DefaultAppsQueryImpl.Builder();
            builder.mParams.A00(HMD, str3);
            builder.isHmdSet = AnonymousClass000.A1I(str3);
            builder.mParams.A00("node_id", GraphQLQueryConstants.OCULUS_6DOF_STORE_ID);
            builder.isNodeIdSet = true;
            builder.mParams.A00("install_trigger", string);
            com.oculus.ocms.net.graphql.DefaultAppsResponse defaultAppsResponse = (com.oculus.ocms.net.graphql.DefaultAppsResponse) GraphQLMethods.A00(builder.A1Q(), graphQLMethods);
            DefaultAppsResponseImpl defaultAppsResponseImpl = (DefaultAppsResponseImpl) defaultAppsResponse;
            if (((DefaultAppsResponse.Node) defaultAppsResponseImpl.A0D(DefaultAppsResponseImpl.Node.class, "node")) == null || ((DefaultAppsResponseImpl.Node) ((DefaultAppsResponse.Node) defaultAppsResponseImpl.A0D(DefaultAppsResponseImpl.Node.class, "node"))).mRawModel.optString("__typename").hashCode() != 1221402464 || defaultAppsResponse == null) {
                C0LP.A0H(TAG, "Failed to get default apps graphql, graphQLResponse was was null!");
                return null;
            }
            DefaultAppsResponse defaultAppsResponse2 = new DefaultAppsResponse();
            defaultAppsResponse2.node = new DefaultAppsResponse.Node();
            if (((DefaultAppsResponse.Node) defaultAppsResponseImpl.A0D(DefaultAppsResponseImpl.Node.class, "node")) == null) {
                str = TAG;
                str2 = "Default apps graphql response Node component is null";
            } else {
                DefaultAppsResponseImpl.Node node = (DefaultAppsResponseImpl.Node) ((DefaultAppsResponse.Node) defaultAppsResponseImpl.A0D(DefaultAppsResponseImpl.Node.class, "node"));
                if (C1CJ.A00(node) != 1221402464) {
                    str = TAG;
                    str2 = "Default apps graphql response does not have any apps";
                } else {
                    JSONObject jSONObject = node.mRawModel;
                    defaultAppsResponse2.node.default_applications = AnonymousClass000.A0c();
                    JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("default_applications");
                    ImmutableList immutableListBuild = null;
                    if (jSONArrayOptJSONArray != null) {
                        try {
                            Constructor constructor = DefaultAppsResponseImpl.Node.InlineAppStore.DefaultApplications.class.getConstructor(JSONObject.class);
                            ImmutableList.Builder builder2 = new ImmutableList.Builder();
                            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                                JSONObject jSONObjectOptJSONObject = jSONArrayOptJSONArray.optJSONObject(i);
                                if (jSONObjectOptJSONObject != null) {
                                    try {
                                        builder2.add((ImmutableList.Builder) constructor.newInstance(jSONObjectOptJSONObject));
                                    } catch (InstantiationException | InvocationTargetException unused) {
                                    }
                                }
                            }
                            immutableListBuild = builder2.build();
                        } catch (IllegalAccessException | NoSuchMethodException unused2) {
                        }
                    }
                    Iterator it = immutableListBuild.iterator();
                    while (it.hasNext()) {
                        DefaultAppsResponse.Node.InlineAppStore.DefaultApplications defaultApplications = (DefaultAppsResponse.Node.InlineAppStore.DefaultApplications) it.next();
                        Item item = new Item();
                        DefaultAppsResponseImpl.Node.InlineAppStore.DefaultApplications defaultApplications2 = (DefaultAppsResponseImpl.Node.InlineAppStore.DefaultApplications) defaultApplications;
                        JSONObject jSONObject2 = defaultApplications2.mRawModel;
                        item.id = jSONObject2.isNull("id") ? null : jSONObject2.optString("id");
                        JSONObject jSONObject3 = defaultApplications2.mRawModel;
                        item.display_name = jSONObject3.isNull("display_name") ? null : jSONObject3.optString("display_name");
                        JSONObject jSONObjectOptJSONObject2 = defaultApplications2.mRawModel.optJSONObject("latest_supported_binary");
                        Object objA0I = null;
                        if (jSONObjectOptJSONObject2 != null) {
                            try {
                                objA0I = C04780kz.A0I(ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.class, jSONObjectOptJSONObject2);
                            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused3) {
                            }
                        }
                        ItemCoreAttributes.InlineApplication.LatestSupportedBinary latestSupportedBinary = (ItemCoreAttributes.InlineApplication.LatestSupportedBinary) objA0I;
                        if (latestSupportedBinary != null) {
                            ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary latestSupportedBinary2 = (ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary) latestSupportedBinary;
                            ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.InlineAndroidBinary inlineAndroidBinary = C1CJ.A00(latestSupportedBinary2) == -717910224 ? new ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.InlineAndroidBinary(latestSupportedBinary2.mRawModel) : null;
                            Item.AndroidBinary androidBinary = new Item.AndroidBinary();
                            if (inlineAndroidBinary == null) {
                                C0LP.A0H("Latest supported binary of default app %s is null", item.display_name);
                            } else {
                                androidBinary.package_name = inlineAndroidBinary.A0I("package_name");
                                androidBinary.uri = inlineAndroidBinary.A0I("uri");
                                androidBinary.version_code = inlineAndroidBinary.mRawModel.optInt("version_code");
                                androidBinary.size = Long.parseLong(inlineAndroidBinary.A0I("size"));
                                if (((ItemCoreAttributes.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.ObbBinary) inlineAndroidBinary.A0D(ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.ObbBinary.class, "obb_binary")) != null) {
                                    JSONObject jSONObject4 = ((ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.ObbBinary) ((ItemCoreAttributes.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.ObbBinary) inlineAndroidBinary.A0D(ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.InlineAndroidBinary.ObbBinary.class, "obb_binary"))).mRawModel;
                                    Item.ObbBinary obbBinary = new Item.ObbBinary();
                                    obbBinary.uri = jSONObject4.isNull("uri") ? null : jSONObject4.optString("uri");
                                    obbBinary.size = Long.parseLong(jSONObject4.isNull("size") ? null : jSONObject4.optString("size"));
                                    androidBinary.obb_binary = obbBinary;
                                }
                                item.latest_supported_binary = androidBinary;
                            }
                        }
                        defaultAppsResponse2.node.default_applications.add(item);
                    }
                    Item item2 = new Item();
                    JSONObject jSONObjectOptJSONObject3 = jSONObject.optJSONObject("default_environment");
                    Object objA0I2 = null;
                    if (jSONObjectOptJSONObject3 != null) {
                        try {
                            objA0I2 = C04780kz.A0I(DefaultAppsResponseImpl.Node.InlineAppStore.DefaultEnvironment.class, jSONObjectOptJSONObject3);
                        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused4) {
                        }
                    }
                    DefaultAppsResponse.Node.InlineAppStore.DefaultEnvironment defaultEnvironment = (DefaultAppsResponse.Node.InlineAppStore.DefaultEnvironment) objA0I2;
                    if (defaultEnvironment != null) {
                        DefaultAppsResponseImpl.Node.InlineAppStore.DefaultEnvironment defaultEnvironment2 = (DefaultAppsResponseImpl.Node.InlineAppStore.DefaultEnvironment) defaultEnvironment;
                        JSONObject jSONObject5 = defaultEnvironment2.mRawModel;
                        item2.id = jSONObject5.isNull("id") ? null : jSONObject5.optString("id");
                        JSONObject jSONObject6 = defaultEnvironment2.mRawModel;
                        item2.display_name = jSONObject6.isNull("display_name") ? null : jSONObject6.optString("display_name");
                        JSONObject jSONObject7 = defaultEnvironment2.mRawModel;
                        item2.environment_path = jSONObject7.isNull("environment_path") ? null : jSONObject7.optString("environment_path");
                        JSONObject jSONObjectOptJSONObject4 = defaultEnvironment2.mRawModel.optJSONObject("latest_supported_binary");
                        Object objA0I3 = null;
                        if (jSONObjectOptJSONObject4 != null) {
                            try {
                                objA0I3 = C04780kz.A0I(ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.class, jSONObjectOptJSONObject4);
                            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused5) {
                            }
                        }
                        ItemCoreAttributes.InlineApplication.LatestSupportedBinary latestSupportedBinary3 = (ItemCoreAttributes.InlineApplication.LatestSupportedBinary) objA0I3;
                        if (latestSupportedBinary3 != null) {
                            ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary latestSupportedBinary4 = (ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary) latestSupportedBinary3;
                            if (C1CJ.A00(latestSupportedBinary4) != -717910224) {
                                C0LP.A0T(TAG, "Latest supported binary of default environment of %s is null", item2.display_name);
                                return null;
                            }
                            ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.InlineAndroidBinary inlineAndroidBinary2 = new ItemCoreAttributesImpl.InlineApplication.LatestSupportedBinary.InlineAndroidBinary(latestSupportedBinary4.mRawModel);
                            Item.AndroidBinary androidBinary2 = new Item.AndroidBinary();
                            androidBinary2.package_name = inlineAndroidBinary2.A0I("package_name");
                            androidBinary2.uri = inlineAndroidBinary2.A0I("uri");
                            androidBinary2.version_code = inlineAndroidBinary2.mRawModel.optInt("version_code");
                            androidBinary2.size = Long.parseLong(inlineAndroidBinary2.A0I("size"));
                            item2.latest_supported_binary = androidBinary2;
                        }
                        defaultAppsResponse2.node.default_environment = item2;
                        return defaultAppsResponse2;
                    }
                    str = TAG;
                    str2 = "Default apps graphql response does not have a default environment";
                }
            }
            C0LP.A0H(str, str2);
            return null;
        } catch (Exception e) {
            throw new IllegalStateException("Exception thrown while fetching default apps: ", e);
        }
    }

    @Inject
    public DefaultAppsMethods(InterfaceC02600Ui interfaceC02600Ui, @OculusRestAdapter RestAdapter restAdapter) {
        this.mGraphQLQuery = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0q);
        this.mGraphQLMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A31);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}

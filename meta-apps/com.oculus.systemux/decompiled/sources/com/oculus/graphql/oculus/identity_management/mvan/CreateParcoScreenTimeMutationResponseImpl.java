package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeMutationResponseImpl extends MinimalFragmentModel implements CreateParcoScreenTimeMutationResponse {
    @DoNotStrip
    public CreateParcoScreenTimeMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse
    @Nullable
    public CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime getXocCreateParcoScreenTime() {
        return (CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime) getTree("xoc_create_parco_screen_time", XocCreateParcoScreenTime.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocCreateParcoScreenTime extends MinimalFragmentModel implements CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime {
        @DoNotStrip
        public XocCreateParcoScreenTime(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime
        @Nullable
        public CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime getParcoScreenTime() {
            return (CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime) getTree("parco_screen_time", ParcoScreenTime.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class ParcoScreenTime extends MinimalFragmentModel implements CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime {
            @DoNotStrip
            public ParcoScreenTime(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            public boolean hasStartTime() {
                return hasFieldValue(QuickSettingsButtonUtil.ASSISTANT_EXTRA_START_TIME);
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            public long getStartTime() {
                return this.mRawModel.optLong(QuickSettingsButtonUtil.ASSISTANT_EXTRA_START_TIME);
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            public boolean hasEndTime() {
                return hasFieldValue("end_time");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            public long getEndTime() {
                return this.mRawModel.optLong("end_time");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            @Nullable
            public CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Application getApplication() {
                return (CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Application) getTree(CapabilitiesProviderContract.APPLICATION_PATH, Application.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Application extends MinimalFragmentModel implements CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Application {
                @DoNotStrip
                public Application(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Application
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Application
                @Nullable
                public String getDisplayName() {
                    return getNullableString("display_name");
                }

                @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Application
                @Nullable
                public String getPackageName() {
                    return getNullableString("package_name");
                }
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            @Nullable
            public String getApplicationPackageName() {
                return getNullableString("application_package_name");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime
            @Nullable
            public CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Owner getOwner() {
                return (CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Owner) getTree("owner", Owner.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Owner extends MinimalFragmentModel implements CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Owner {
                @DoNotStrip
                public Owner(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Owner
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutationResponse.XocCreateParcoScreenTime.ParcoScreenTime.Owner
                @Nullable
                public String getAlias() {
                    return getNullableString("alias");
                }
            }
        }
    }
}

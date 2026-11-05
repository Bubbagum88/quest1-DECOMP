package com.oculus.ocms.entitlements.data.entitlement;

import androidx.core.content.FileProvider;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.graphql.oculus.enums.GraphQLApp2DMode;
import com.oculus.graphql.oculus.enums.GraphQLApplicationCategoryEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationInteractionModeEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLComfortRatingEnum;
import com.oculus.graphql.oculus.enums.GraphQLEntitlementGrantReasonEnum;
import com.oculus.graphql.oculus.enums.GraphQLHeadTrackingMode;
import com.oculus.graphql.oculus.enums.GraphQLInternetConnectionEnum;
import com.oculus.graphql.oculus.enums.GraphQLMicrophoneUsageEnum;
import com.oculus.graphql.oculus.enums.GraphQLOCApplicationShareCapability;
import com.oculus.graphql.oculus.enums.GraphQLReleaseChannelAutomaticUpdatesMode;
import com.oculus.graphql.oculus.enums.GraphQLSupportedPlayerModeEnum;
import com.oculus.graphql.oculus.enums.GraphQLSystemUIAsOverlayMode;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCAppReportMethod;
import com.oculus.headlesshorizon.notifications.receivers.NotificationReceiver;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import java.util.Arrays;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C006106k;
import kotlin.C03900dT;
import kotlin.C03s;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C2BA;
import kotlin.Metadata;
import kotlin.reflect.full.KClasses;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(tableName = "oculus_entitlement")
@Metadata(d1 = {"\u0000ô\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010 \n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\bA\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0004\b\u0007\u0018\u0000 ¨\u00012\u00020\u0001:\u0002¨\u0001B\u008f\u0005\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\t\u001a\u00020\n\u0012\b\u0010\u000b\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\f\u001a\u00020\n\u0012\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00030\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012\u0012\u0006\u0010\u0013\u001a\u00020\u0014\u0012\u0006\u0010\u0015\u001a\u00020\u0003\u0012\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00170\u000e\u0012\n\u0010\u0018\u001a\u00060\u0019j\u0002`\u001a\u0012\b\u0010\u001b\u001a\u0004\u0018\u00010\u001c\u0012\b\u0010\u001d\u001a\u0004\u0018\u00010\u001c\u0012\u000e\u0010\u001e\u001a\n\u0018\u00010\u001fj\u0004\u0018\u0001` \u0012\u000e\u0010!\u001a\n\u0018\u00010\"j\u0004\u0018\u0001`#\u0012\u0006\u0010$\u001a\u00020\u001c\u0012\b\b\u0002\u0010%\u001a\u00020\u001c\u0012\b\u0010&\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010'\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010(\u001a\u00020\u0010\u0012\b\u0010)\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010*\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010+\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010,\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010-\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010.\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010/\u001a\u0004\u0018\u00010\u0003\u0012\u000e\u00100\u001a\n\u0018\u000101j\u0004\u0018\u0001`2\u0012\b\u00103\u001a\u0004\u0018\u00010\u0003\u0012\u000e\u00104\u001a\n\u0018\u000105j\u0004\u0018\u0001`6\u0012\b\u00107\u001a\u0004\u0018\u00010\n\u0012\b\u00108\u001a\u0004\u0018\u00010\n\u0012\b\u00109\u001a\u0004\u0018\u00010\u0003\u0012\u000e\u0010:\u001a\n\u0018\u00010;j\u0004\u0018\u0001`<\u0012\u0010\u0010=\u001a\f\u0012\b\u0012\u00060>j\u0002`?0\u000e\u0012\u0010\u0010@\u001a\f\u0012\b\u0012\u00060Aj\u0002`B0\u000e\u0012\u000e\u0010C\u001a\n\u0018\u00010Dj\u0004\u0018\u0001`E\u0012\u0006\u0010F\u001a\u00020\u0010\u0012\u0006\u0010G\u001a\u00020\u0010\u0012\u0006\u0010H\u001a\u00020\u0010\u0012\u0006\u0010I\u001a\u00020\u0010\u0012\n\u0010J\u001a\u00060Kj\u0002`L\u0012\n\u0010M\u001a\u00060Nj\u0002`O\u0012\u0006\u0010P\u001a\u00020\u0010\u0012\f\u0010Q\u001a\b\u0012\u0004\u0012\u00020\u00030\u000e\u0012\b\u0010R\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010S\u001a\u0004\u0018\u00010\u0003\u0012\n\u0010T\u001a\u00060Uj\u0002`V\u0012\u0010\u0010W\u001a\f\u0012\b\u0012\u00060Xj\u0002`Y0\u000e\u0012\u0006\u0010Z\u001a\u00020\u0010\u0012\b\u0010[\u001a\u0004\u0018\u00010\n\u0012\u0006\u0010\\\u001a\u00020\u001c\u0012\u0006\u0010]\u001a\u00020\u001c\u0012\n\u0010^\u001a\u00060_j\u0002``\u0012\u0006\u0010a\u001a\u00020\u001c\u0012\u0006\u0010b\u001a\u00020\u001c\u0012\u0006\u0010c\u001a\u00020\u0010¢\u0006\u0002\u0010dJ\b\u0010¡\u0001\u001a\u00030¢\u0001J\u0016\u0010£\u0001\u001a\u00020\u00102\n\u0010¤\u0001\u001a\u0005\u0018\u00010¥\u0001H\u0096\u0002J\t\u0010¦\u0001\u001a\u00020\nH\u0016J\t\u0010§\u0001\u001a\u00020\u0003H\u0016R\u0016\u0010\\\u001a\u00020\u001c8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\be\u0010fR\u001a\u0010T\u001a\u00060Uj\u0002`V8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bg\u0010hR\u0016\u0010b\u001a\u00020\u001c8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bi\u0010fR\u0018\u00103\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bj\u0010kR\u0018\u0010&\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bl\u0010kR\u0018\u0010'\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bm\u0010kR\u001a\u0010M\u001a\u00060Nj\u0002`O8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bn\u0010oR\u001c\u0010Q\u001a\b\u0012\u0004\u0012\u00020\u00030\u000e8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bp\u0010qR\u001e\u0010!\u001a\n\u0018\u00010\"j\u0004\u0018\u0001`#8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\br\u0010sR\u0016\u0010c\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bt\u0010uR\u001e\u0010\u001e\u001a\n\u0018\u00010\u001fj\u0004\u0018\u0001` 8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bv\u0010wR\u0018\u0010*\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bx\u0010kR\u0018\u0010)\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\by\u0010kR\u0016\u0010\u0015\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bz\u0010kR\u0018\u0010S\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b{\u0010kR\u0018\u0010R\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b|\u0010kR\u001a\u0010\u001d\u001a\u0004\u0018\u00010\u001c8\u0006X\u0087\u0004¢\u0006\n\n\u0002\u0010\u007f\u001a\u0004\b}\u0010~R\u001c\u0010\u0018\u001a\u00060\u0019j\u0002`\u001a8\u0006X\u0087\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0080\u0001\u0010\u0081\u0001R\u001b\u0010\u001b\u001a\u0004\u0018\u00010\u001c8\u0006X\u0087\u0004¢\u0006\u000b\n\u0002\u0010\u007f\u001a\u0005\b\u0082\u0001\u0010~R \u00100\u001a\n\u0018\u000101j\u0004\u0018\u0001`28\u0006X\u0087\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0083\u0001\u0010\u0084\u0001R\u0019\u0010.\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0085\u0001\u0010kR \u0010C\u001a\n\u0018\u00010Dj\u0004\u0018\u0001`E8\u0006X\u0087\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0086\u0001\u0010\u0087\u0001R\u0016\u0010(\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b(\u0010uR\u0016\u0010F\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bF\u0010uR\u0018\u00109\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b9\u0010kR\u0016\u0010P\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bP\u0010uR\u0016\u0010Z\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bZ\u0010uR\u0016\u0010G\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bG\u0010uR\u0016\u0010I\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bI\u0010uR\u0016\u0010H\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bH\u0010uR\u0017\u0010a\u001a\u00020\u001c8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0088\u0001\u0010fR\u0019\u0010/\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0089\u0001\u0010kR\u001d\u0010[\u001a\u0004\u0018\u00010\n8\u0006X\u0087\u0004¢\u0006\r\n\u0003\u0010\u008c\u0001\u001a\u0006\b\u008a\u0001\u0010\u008b\u0001R\u0019\u0010,\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u008d\u0001\u0010kR \u00104\u001a\n\u0018\u000105j\u0004\u0018\u0001`68\u0006X\u0087\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u008e\u0001\u0010\u008f\u0001R\u001d\u00107\u001a\u0004\u0018\u00010\n8\u0006X\u0087\u0004¢\u0006\r\n\u0003\u0010\u008c\u0001\u001a\u0006\b\u0090\u0001\u0010\u008b\u0001R\u001d\u00108\u001a\u0004\u0018\u00010\n8\u0006X\u0087\u0004¢\u0006\r\n\u0003\u0010\u008c\u0001\u001a\u0006\b\u0091\u0001\u0010\u008b\u0001R \u0010:\u001a\n\u0018\u00010;j\u0004\u0018\u0001`<8\u0006X\u0087\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0092\u0001\u0010\u0093\u0001R\u0017\u0010$\u001a\u00020\u001c8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0094\u0001\u0010fR\u001c\u0010^\u001a\u00060_j\u0002``8\u0006X\u0087\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0095\u0001\u0010\u0096\u0001R!\u0010=\u001a\f\u0012\b\u0012\u00060>j\u0002`?0\u000e8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0097\u0001\u0010qR\u0019\u0010+\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0098\u0001\u0010kR\u001d\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00170\u000e8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0099\u0001\u0010qR!\u0010@\u001a\f\u0012\b\u0012\u00060Aj\u0002`B0\u000e8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u009a\u0001\u0010qR\u001c\u0010J\u001a\u00060Kj\u0002`L8\u0006X\u0087\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u009b\u0001\u0010\u009c\u0001R\u0019\u0010-\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u009d\u0001\u0010kR\u0017\u0010%\u001a\u00020\u001c8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u009e\u0001\u0010fR\u0017\u0010]\u001a\u00020\u001c8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u009f\u0001\u0010fR!\u0010W\u001a\f\u0012\b\u0012\u00060Xj\u0002`Y0\u000e8\u0006X\u0087\u0004¢\u0006\t\n\u0000\u001a\u0005\b \u0001\u0010q¨\u0006©\u0001"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "userId", "", "entitlementId", "packageName", "entitlementOrigin", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", FileProvider.DISPLAYNAME_FIELD, "latestVersionCode", "", "latestVersionName", "latestTargetSdkVersion", "latestPermissions", "", "isInstallableOnExternalStorage", "", "latestUpdateInfo", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;", "appManagementOperation", "Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;", "entitlementHash", "supportedInputDevices", "Lcom/oculus/ocms/entitlements/data/entitlement/InputDevice;", "grantReason", "Lcom/oculus/graphql/oculus/enums/GraphQLEntitlementGrantReasonEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/GrantReason;", "grantTimeMs", "", "grantExpirationMs", "comfortRating", "Lcom/oculus/graphql/oculus/enums/GraphQLComfortRatingEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/ComfortRating;", "category", "Lcom/oculus/graphql/oculus/enums/GraphQLApplicationCategoryEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/Category;", "recentActivitySecs", "totalActivitySecs", "applicationGroupingId", "applicationOrganizationId", "isCloudStorageEnabled", "coverSquareImageUri", "coverLandscapeImageUri", "smallLandscapeImageUri", "mediumLandscapeImageUri", "thumbnailUri", "heroImageUri", "logoTransparentImageUri", "headTracking", "Lcom/oculus/graphql/oculus/enums/GraphQLHeadTrackingMode;", "Lcom/oculus/ocms/entitlements/data/entitlement/HeadTracking;", "appScopedUserId", "microphoneUsage", "Lcom/oculus/graphql/oculus/enums/GraphQLMicrophoneUsageEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/MicrophoneUsage;", "minRecommendedVersionCode", "minRequiredVersionCode", "isDemoOf", "platform", "Lcom/oculus/graphql/oculus/enums/GraphQLApplicationPlatformEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/Platform;", "shareCapabilities", "Lcom/oculus/graphql/oculus/enums/GraphQLOCApplicationShareCapability;", "Lcom/oculus/ocms/entitlements/data/entitlement/ShareCapability;", "supportedPlayerModes", "Lcom/oculus/graphql/oculus/enums/GraphQLSupportedPlayerModeEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/PlayerMode;", "internetConnection", "Lcom/oculus/graphql/oculus/enums/GraphQLInternetConnectionEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/InternetConnection;", "isConcept", "isPwa", "isTvApp", "isTest", "systemUiAsOverlayMode", "Lcom/oculus/graphql/oculus/enums/GraphQLSystemUIAsOverlayMode;", "Lcom/oculus/ocms/entitlements/data/entitlement/SystemUIAsOverlayMode;", "autoUpdateMode", "Lcom/oculus/graphql/oculus/enums/GraphQLReleaseChannelAutomaticUpdatesMode;", "Lcom/oculus/ocms/entitlements/data/entitlement/AutoUpdatesMode;", "isDucNonCompliant", "canAccessFeatureKeys", "environmentSourceId", "environmentSourceDisplayName", "app2dMode", "Lcom/oculus/graphql/oculus/enums/GraphQLApp2DMode;", "Lcom/oculus/ocms/entitlements/data/entitlement/App2DMode;", "userInteractionModes", "Lcom/oculus/graphql/oculus/enums/GraphQLApplicationInteractionModeEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/UserInteractionMode;", "isMvanLaunchRestricted", "maxGroupLaunchCapacity", "apkSizeBytes", "totalDownloadSizeBytes", "reportMethod", "Lcom/oculus/graphql/oculus/enums/GraphQLXOCOCAppReportMethod;", "Lcom/oculus/ocms/entitlements/data/entitlement/ReportMethod;", "lastUpdateTime", "appBinaryLastUpdateTime", "cloudBackupEnabled", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;Ljava/lang/String;ILjava/lang/String;ILjava/util/List;ZLcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;Ljava/lang/String;Ljava/util/List;Lcom/oculus/graphql/oculus/enums/GraphQLEntitlementGrantReasonEnum;Ljava/lang/Long;Ljava/lang/Long;Lcom/oculus/graphql/oculus/enums/GraphQLComfortRatingEnum;Lcom/oculus/graphql/oculus/enums/GraphQLApplicationCategoryEnum;JJLjava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLHeadTrackingMode;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLMicrophoneUsageEnum;Ljava/lang/Integer;Ljava/lang/Integer;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLApplicationPlatformEnum;Ljava/util/List;Ljava/util/List;Lcom/oculus/graphql/oculus/enums/GraphQLInternetConnectionEnum;ZZZZLcom/oculus/graphql/oculus/enums/GraphQLSystemUIAsOverlayMode;Lcom/oculus/graphql/oculus/enums/GraphQLReleaseChannelAutomaticUpdatesMode;ZLjava/util/List;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLApp2DMode;Ljava/util/List;ZLjava/lang/Integer;JJLcom/oculus/graphql/oculus/enums/GraphQLXOCOCAppReportMethod;JJZ)V", "getApkSizeBytes", "()J", "getApp2dMode", "()Lcom/oculus/graphql/oculus/enums/GraphQLApp2DMode;", "getAppBinaryLastUpdateTime", "getAppScopedUserId", "()Ljava/lang/String;", "getApplicationGroupingId", "getApplicationOrganizationId", "getAutoUpdateMode", "()Lcom/oculus/graphql/oculus/enums/GraphQLReleaseChannelAutomaticUpdatesMode;", "getCanAccessFeatureKeys", "()Ljava/util/List;", "getCategory", "()Lcom/oculus/graphql/oculus/enums/GraphQLApplicationCategoryEnum;", "getCloudBackupEnabled", "()Z", "getComfortRating", "()Lcom/oculus/graphql/oculus/enums/GraphQLComfortRatingEnum;", "getCoverLandscapeImageUri", "getCoverSquareImageUri", "getEntitlementHash", "getEnvironmentSourceDisplayName", "getEnvironmentSourceId", "getGrantExpirationMs", "()Ljava/lang/Long;", "Ljava/lang/Long;", "getGrantReason", "()Lcom/oculus/graphql/oculus/enums/GraphQLEntitlementGrantReasonEnum;", "getGrantTimeMs", "getHeadTracking", "()Lcom/oculus/graphql/oculus/enums/GraphQLHeadTrackingMode;", "getHeroImageUri", "getInternetConnection", "()Lcom/oculus/graphql/oculus/enums/GraphQLInternetConnectionEnum;", "getLastUpdateTime", "getLogoTransparentImageUri", "getMaxGroupLaunchCapacity", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getMediumLandscapeImageUri", "getMicrophoneUsage", "()Lcom/oculus/graphql/oculus/enums/GraphQLMicrophoneUsageEnum;", "getMinRecommendedVersionCode", "getMinRequiredVersionCode", "getPlatform", "()Lcom/oculus/graphql/oculus/enums/GraphQLApplicationPlatformEnum;", "getRecentActivitySecs", "getReportMethod", "()Lcom/oculus/graphql/oculus/enums/GraphQLXOCOCAppReportMethod;", "getShareCapabilities", "getSmallLandscapeImageUri", "getSupportedInputDevices", "getSupportedPlayerModes", "getSystemUiAsOverlayMode", "()Lcom/oculus/graphql/oculus/enums/GraphQLSystemUIAsOverlayMode;", "getThumbnailUri", "getTotalActivitySecs", "getTotalDownloadSizeBytes", "getUserInteractionModes", "dumpToLog", "", "equals", FacebookRequestErrorClassification.KEY_OTHER, "", "hashCode", "toString", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OculusEntitlement extends Entitlement {

    @NotNull
    public static final C2BA MIGRATION_1_2 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_1_2$1
    };

    @NotNull
    public static final C2BA MIGRATION_2_3 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_2_3$1
    };

    @NotNull
    public static final C2BA MIGRATION_3_4 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_3_4$1
    };

    @NotNull
    public static final C2BA MIGRATION_4_5 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_4_5$1
    };

    @NotNull
    public static final C2BA MIGRATION_5_6 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_5_6$1
    };

    @NotNull
    public static final C2BA MIGRATION_6_7 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_6_7$1
    };

    @NotNull
    public static final C2BA MIGRATION_7_8 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_7_8$1
    };

    @NotNull
    public static final C2BA MIGRATION_8_9 = new C2BA() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement$Companion$MIGRATION_8_9$1
    };

    @NotNull
    public static final String TAG = "OculusEntitlement";

    @ColumnInfo(name = "apk_size_bytes")
    public final long apkSizeBytes;

    @ColumnInfo(name = "app_2d_mode")
    @NotNull
    public final GraphQLApp2DMode app2dMode;

    @ColumnInfo(name = "app_binary_last_updated")
    public final long appBinaryLastUpdateTime;

    @ColumnInfo(name = "app_scoped_user_id")
    @Nullable
    public final String appScopedUserId;

    @ColumnInfo(name = NotificationReceiver.CUSTOM_DATA_APP_GROUP_ID)
    @Nullable
    public final String applicationGroupingId;

    @ColumnInfo(name = "app_org_id")
    @Nullable
    public final String applicationOrganizationId;

    @ColumnInfo(name = "auto_update_mode")
    @NotNull
    public final GraphQLReleaseChannelAutomaticUpdatesMode autoUpdateMode;

    @ColumnInfo(name = "can_access_feature_keys")
    @NotNull
    public final List<String> canAccessFeatureKeys;

    @ColumnInfo(name = "category")
    @Nullable
    public final GraphQLApplicationCategoryEnum category;

    @ColumnInfo(name = "cloud_backup_enabled")
    public final boolean cloudBackupEnabled;

    @ColumnInfo(name = "comfort_rating")
    @Nullable
    public final GraphQLComfortRatingEnum comfortRating;

    @ColumnInfo(name = "cover_landscape_uri")
    @Nullable
    public final String coverLandscapeImageUri;

    @ColumnInfo(name = "cover_square_uri")
    @Nullable
    public final String coverSquareImageUri;

    @ColumnInfo(name = "entitlement_hash")
    @NotNull
    public final String entitlementHash;

    @ColumnInfo(name = "env_source_name")
    @Nullable
    public final String environmentSourceDisplayName;

    @ColumnInfo(name = "env_source_id")
    @Nullable
    public final String environmentSourceId;

    @ColumnInfo(name = "grant_expiration_ms")
    @Nullable
    public final Long grantExpirationMs;

    @ColumnInfo(name = "grant_reason")
    @NotNull
    public final GraphQLEntitlementGrantReasonEnum grantReason;

    @ColumnInfo(name = "grant_time_ms")
    @Nullable
    public final Long grantTimeMs;

    @ColumnInfo(name = "head_tracking")
    @Nullable
    public final GraphQLHeadTrackingMode headTracking;

    @ColumnInfo(name = "hero_uri")
    @Nullable
    public final String heroImageUri;

    @ColumnInfo(name = "internet_connection")
    @Nullable
    public final GraphQLInternetConnectionEnum internetConnection;

    @ColumnInfo(name = "is_cloud_stg_enabled")
    public final boolean isCloudStorageEnabled;

    @ColumnInfo(name = "is_concept")
    public final boolean isConcept;

    @ColumnInfo(name = "is_demo_of")
    @Nullable
    public final String isDemoOf;

    @ColumnInfo(name = "is_duc_non_compliant")
    public final boolean isDucNonCompliant;

    @ColumnInfo(name = "is_launch_restricted")
    public final boolean isMvanLaunchRestricted;

    @ColumnInfo(name = "is_pwa")
    public final boolean isPwa;

    @ColumnInfo(name = "is_test")
    public final boolean isTest;

    @ColumnInfo(name = "is_tv_app")
    public final boolean isTvApp;

    @ColumnInfo(name = "last_updated")
    public final long lastUpdateTime;

    @ColumnInfo(name = "logo_transparent_uri")
    @Nullable
    public final String logoTransparentImageUri;

    @ColumnInfo(name = "max_group_launch_cap")
    @Nullable
    public final Integer maxGroupLaunchCapacity;

    @ColumnInfo(name = "medium_landscape_uri")
    @Nullable
    public final String mediumLandscapeImageUri;

    @ColumnInfo(name = "mic_usage")
    @Nullable
    public final GraphQLMicrophoneUsageEnum microphoneUsage;

    @ColumnInfo(name = "min_rec_ver_code")
    @Nullable
    public final Integer minRecommendedVersionCode;

    @ColumnInfo(name = "min_req_ver_code")
    @Nullable
    public final Integer minRequiredVersionCode;

    @ColumnInfo(name = "platform")
    @Nullable
    public final GraphQLApplicationPlatformEnum platform;

    @ColumnInfo(name = "recent_activity_secs")
    public final long recentActivitySecs;

    @ColumnInfo(name = "report_method")
    @NotNull
    public final GraphQLXOCOCAppReportMethod reportMethod;

    @ColumnInfo(name = "share_capabilities")
    @NotNull
    public final List<GraphQLOCApplicationShareCapability> shareCapabilities;

    @ColumnInfo(name = "small_landscape_uri")
    @Nullable
    public final String smallLandscapeImageUri;

    @ColumnInfo(name = "input_devices")
    @NotNull
    public final List<InputDevice> supportedInputDevices;

    @ColumnInfo(name = "player_modes")
    @NotNull
    public final List<GraphQLSupportedPlayerModeEnum> supportedPlayerModes;

    @ColumnInfo(name = "sys_ui_as_overlay_mode")
    @NotNull
    public final GraphQLSystemUIAsOverlayMode systemUiAsOverlayMode;

    @ColumnInfo(name = "thumbnail_uri")
    @Nullable
    public final String thumbnailUri;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS)
    public final long totalActivitySecs;

    @ColumnInfo(name = InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE)
    public final long totalDownloadSizeBytes;

    @ColumnInfo(name = "interaction_modes")
    @NotNull
    public final List<GraphQLApplicationInteractionModeEnum> userInteractionModes;

    @Override // com.oculus.ocms.entitlements.data.entitlement.Entitlement
    public final boolean equals(@Nullable Object other) {
        if (other == null || !(other instanceof OculusEntitlement) || !super.equals(other)) {
            return false;
        }
        OculusEntitlement oculusEntitlement = (OculusEntitlement) other;
        return C03900dT.A0C(this.entitlementHash, oculusEntitlement.entitlementHash) && Arrays.equals(this.supportedInputDevices.toArray(new InputDevice[0]), oculusEntitlement.supportedInputDevices.toArray(new InputDevice[0])) && this.grantReason == oculusEntitlement.grantReason && C03900dT.A0C(this.grantTimeMs, oculusEntitlement.grantTimeMs) && C03900dT.A0C(this.grantExpirationMs, oculusEntitlement.grantExpirationMs) && this.comfortRating == oculusEntitlement.comfortRating && this.category == oculusEntitlement.category && this.recentActivitySecs == oculusEntitlement.recentActivitySecs && this.totalActivitySecs == oculusEntitlement.totalActivitySecs && C03900dT.A0C(this.applicationGroupingId, oculusEntitlement.applicationGroupingId) && C03900dT.A0C(this.applicationOrganizationId, oculusEntitlement.applicationOrganizationId) && this.isCloudStorageEnabled == oculusEntitlement.isCloudStorageEnabled && C03900dT.A0C(this.coverSquareImageUri, oculusEntitlement.coverSquareImageUri) && C03900dT.A0C(this.coverLandscapeImageUri, oculusEntitlement.coverLandscapeImageUri) && C03900dT.A0C(this.smallLandscapeImageUri, oculusEntitlement.smallLandscapeImageUri) && C03900dT.A0C(this.mediumLandscapeImageUri, oculusEntitlement.mediumLandscapeImageUri) && C03900dT.A0C(this.thumbnailUri, oculusEntitlement.thumbnailUri) && C03900dT.A0C(this.heroImageUri, oculusEntitlement.heroImageUri) && C03900dT.A0C(this.logoTransparentImageUri, oculusEntitlement.logoTransparentImageUri) && this.headTracking == oculusEntitlement.headTracking && C03900dT.A0C(this.appScopedUserId, oculusEntitlement.appScopedUserId) && this.microphoneUsage == oculusEntitlement.microphoneUsage && C03900dT.A0C(this.minRecommendedVersionCode, oculusEntitlement.minRecommendedVersionCode) && C03900dT.A0C(this.minRequiredVersionCode, oculusEntitlement.minRequiredVersionCode) && C03900dT.A0C(this.isDemoOf, oculusEntitlement.isDemoOf) && this.platform == oculusEntitlement.platform && Arrays.equals(this.shareCapabilities.toArray(new GraphQLOCApplicationShareCapability[0]), oculusEntitlement.shareCapabilities.toArray(new GraphQLOCApplicationShareCapability[0])) && Arrays.equals(this.supportedPlayerModes.toArray(new GraphQLSupportedPlayerModeEnum[0]), oculusEntitlement.supportedPlayerModes.toArray(new GraphQLSupportedPlayerModeEnum[0])) && this.internetConnection == oculusEntitlement.internetConnection && this.isConcept == oculusEntitlement.isConcept && this.isPwa == oculusEntitlement.isPwa && this.isTvApp == oculusEntitlement.isTvApp && this.isTest == oculusEntitlement.isTest && this.systemUiAsOverlayMode == oculusEntitlement.systemUiAsOverlayMode && this.autoUpdateMode == oculusEntitlement.autoUpdateMode && this.isDucNonCompliant == oculusEntitlement.isDucNonCompliant && C03900dT.A0C(this.canAccessFeatureKeys, oculusEntitlement.canAccessFeatureKeys) && C03900dT.A0C(this.environmentSourceId, oculusEntitlement.environmentSourceId) && C03900dT.A0C(this.environmentSourceDisplayName, oculusEntitlement.environmentSourceDisplayName) && this.app2dMode == oculusEntitlement.app2dMode && C03900dT.A0C(this.userInteractionModes, oculusEntitlement.userInteractionModes) && this.isMvanLaunchRestricted == oculusEntitlement.isMvanLaunchRestricted && C03900dT.A0C(this.maxGroupLaunchCapacity, oculusEntitlement.maxGroupLaunchCapacity) && this.apkSizeBytes == oculusEntitlement.apkSizeBytes && this.totalDownloadSizeBytes == oculusEntitlement.totalDownloadSizeBytes && this.reportMethod == oculusEntitlement.reportMethod && this.cloudBackupEnabled == oculusEntitlement.cloudBackupEnabled && this.appManagementOperation == oculusEntitlement.appManagementOperation;
    }

    @Override // com.oculus.ocms.entitlements.data.entitlement.Entitlement
    @NotNull
    public final String toString() {
        String string = super.toString();
        StringBuilder sbA0b = AnonymousClass000.A0b();
        boolean z = true;
        for (C03s c03s : KClasses.getDeclaredMemberProperties(new C006106k(OculusEntitlement.class))) {
            if (z) {
                z = false;
            } else {
                sbA0b.append(",");
            }
            C08520qb.A1S(c03s, this, sbA0b, c03s);
        }
        String string2 = sbA0b.toString();
        C03900dT.A03(string2);
        String strA0D = C003303x.A0D("OculusEntitlement(", string, ",", string2, ")");
        C03900dT.A03(strA0D);
        return strA0D;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;Ljava/lang/String;ILjava/lang/String;ILjava/util/List<Ljava/lang/String;>;ZLcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;Ljava/lang/String;Ljava/util/List<Lcom/oculus/ocms/entitlements/data/entitlement/InputDevice;>;Lcom/oculus/graphql/oculus/enums/GraphQLEntitlementGrantReasonEnum;Ljava/lang/Long;Ljava/lang/Long;Lcom/oculus/graphql/oculus/enums/GraphQLComfortRatingEnum;Lcom/oculus/graphql/oculus/enums/GraphQLApplicationCategoryEnum;JJLjava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLHeadTrackingMode;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLMicrophoneUsageEnum;Ljava/lang/Integer;Ljava/lang/Integer;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLApplicationPlatformEnum;Ljava/util/List<+Lcom/oculus/graphql/oculus/enums/GraphQLOCApplicationShareCapability;>;Ljava/util/List<+Lcom/oculus/graphql/oculus/enums/GraphQLSupportedPlayerModeEnum;>;Lcom/oculus/graphql/oculus/enums/GraphQLInternetConnectionEnum;ZZZZLcom/oculus/graphql/oculus/enums/GraphQLSystemUIAsOverlayMode;Lcom/oculus/graphql/oculus/enums/GraphQLReleaseChannelAutomaticUpdatesMode;ZLjava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLApp2DMode;Ljava/util/List<+Lcom/oculus/graphql/oculus/enums/GraphQLApplicationInteractionModeEnum;>;ZLjava/lang/Integer;JJLcom/oculus/graphql/oculus/enums/GraphQLXOCOCAppReportMethod;JJZ)V */
    public OculusEntitlement(@NotNull GraphQLApp2DMode graphQLApp2DMode, @NotNull GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnum, @NotNull GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnum, @NotNull GraphQLComfortRatingEnum graphQLComfortRatingEnum, @Nullable GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum, GraphQLHeadTrackingMode graphQLHeadTrackingMode, @Nullable GraphQLInternetConnectionEnum graphQLInternetConnectionEnum, GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnum, @NotNull GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesMode, GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayMode, @Nullable GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethod, @NotNull AppManagementOperation appManagementOperation, @NotNull EntitlementUpdateInfo entitlementUpdateInfo, @NotNull EntitlementOrigin entitlementOrigin, @NotNull Integer num, @Nullable Integer num2, @Nullable Integer num3, @Nullable Long l, @Nullable Long l2, String str, String str2, @Nullable String str3, @Nullable String str4, String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9, @Nullable String str10, @Nullable String str11, @Nullable String str12, @Nullable String str13, @Nullable String str14, @Nullable String str15, @Nullable String str16, @Nullable String str17, @Nullable String str18, @Nullable String str19, @NotNull List list, @NotNull List list2, @Nullable List list3, List list4, List list5, List list6, int i, @NotNull int i2, @NotNull long j, long j2, @NotNull long j3, @Nullable long j4, @Nullable long j5, @NotNull long j6, @NotNull boolean z, boolean z2, @Nullable boolean z3, boolean z4, boolean z5, @NotNull boolean z6, boolean z7, boolean z8, boolean z9) {
        super(appManagementOperation, entitlementUpdateInfo, entitlementOrigin, str, str2, str3, str4, str5, list, i, i2, z);
        C08520qb.A1F(str, str2);
        C08530qc.A19(str3, entitlementOrigin);
        C03900dT.A01(9, list);
        C03900dT.A01(12, appManagementOperation);
        C03900dT.A01(13, str6);
        C03900dT.A01(14, list2);
        C03900dT.A01(15, graphQLEntitlementGrantReasonEnum);
        C03900dT.A01(39, list3);
        C03900dT.A01(40, list4);
        C03900dT.A01(46, graphQLSystemUIAsOverlayMode);
        C03900dT.A01(47, graphQLReleaseChannelAutomaticUpdatesMode);
        C03900dT.A01(49, list5);
        C03900dT.A01(52, graphQLApp2DMode);
        C03900dT.A01(53, list6);
        C03900dT.A01(58, graphQLXOCOCAppReportMethod);
        this.entitlementHash = str6;
        this.supportedInputDevices = list2;
        this.grantReason = graphQLEntitlementGrantReasonEnum;
        this.grantTimeMs = l;
        this.grantExpirationMs = l2;
        this.comfortRating = graphQLComfortRatingEnum;
        this.category = graphQLApplicationCategoryEnum;
        this.recentActivitySecs = j;
        this.totalActivitySecs = j2;
        this.applicationGroupingId = str7;
        this.applicationOrganizationId = str8;
        this.isCloudStorageEnabled = z2;
        this.coverSquareImageUri = str9;
        this.coverLandscapeImageUri = str10;
        this.smallLandscapeImageUri = str11;
        this.mediumLandscapeImageUri = str12;
        this.thumbnailUri = str13;
        this.heroImageUri = str14;
        this.logoTransparentImageUri = str15;
        this.headTracking = graphQLHeadTrackingMode;
        this.appScopedUserId = str16;
        this.microphoneUsage = graphQLMicrophoneUsageEnum;
        this.minRecommendedVersionCode = num;
        this.minRequiredVersionCode = num2;
        this.isDemoOf = str17;
        this.platform = graphQLApplicationPlatformEnum;
        this.shareCapabilities = list3;
        this.supportedPlayerModes = list4;
        this.internetConnection = graphQLInternetConnectionEnum;
        this.isConcept = z3;
        this.isPwa = z4;
        this.isTvApp = z5;
        this.isTest = z6;
        this.systemUiAsOverlayMode = graphQLSystemUIAsOverlayMode;
        this.autoUpdateMode = graphQLReleaseChannelAutomaticUpdatesMode;
        this.isDucNonCompliant = z7;
        this.canAccessFeatureKeys = list5;
        this.environmentSourceId = str18;
        this.environmentSourceDisplayName = str19;
        this.app2dMode = graphQLApp2DMode;
        this.userInteractionModes = list6;
        this.isMvanLaunchRestricted = z8;
        this.maxGroupLaunchCapacity = num3;
        this.apkSizeBytes = j3;
        this.totalDownloadSizeBytes = j4;
        this.reportMethod = graphQLXOCOCAppReportMethod;
        this.lastUpdateTime = j5;
        this.appBinaryLastUpdateTime = j6;
        this.cloudBackupEnabled = z9;
    }
}

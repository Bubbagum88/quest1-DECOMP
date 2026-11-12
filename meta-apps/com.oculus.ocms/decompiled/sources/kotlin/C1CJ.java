package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLInputDeviceEnum;
import com.oculus.ocms.entitlements.data.entitlement.InputDevice;
import com.oculus.ocms.installer2.entitlement_ext.AppInstallData;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponse;
import com.oculus.ocms.net.graphql.AndroidBinaryAssets;
import com.oculus.ocms.net.graphql.AndroidBinaryAssetsImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryExtraFieldsImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryRequiredFieldsImpl;
import com.oculus.ocms.net.graphql.AssetFileExtraFieldsImpl;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Locale;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1CJ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1CJ {
    public final JSONObject mRawModel;

    public static int A00(C1CJ c1cj) {
        return c1cj.mRawModel.optString("__typename").hashCode();
    }

    public static long A01(C1CJ c1cj) {
        Long lA0B;
        String strA0I = c1cj.A0I("size");
        if (strA0I == null || !(!C00A.A0A(strA0I)) || (lA0B = C00C.A0B(strA0I)) == null) {
            return 0L;
        }
        return lA0B.longValue();
    }

    public static AndroidBinaryAssets.AssetFiles A02(C1CJ c1cj) {
        return (AndroidBinaryAssets.AssetFiles) new AndroidBinaryAssetsImpl(c1cj.mRawModel).A0D(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files");
    }

    public static AndroidBinaryExtraFieldsImpl A03(C1CJ c1cj) {
        return new AndroidBinaryExtraFieldsImpl(c1cj.mRawModel);
    }

    public static AndroidBinaryRequiredFieldsImpl A04(C1CJ c1cj) {
        return new AndroidBinaryRequiredFieldsImpl(c1cj.mRawModel);
    }

    public static AndroidBinaryRequiredFieldsImpl A05(AppInstallData appInstallData) {
        return new AndroidBinaryRequiredFieldsImpl(((C1CJ) appInstallData.binary).mRawModel);
    }

    public static AssetFileExtraFieldsImpl A06(C1CJ c1cj) {
        return new AssetFileExtraFieldsImpl(c1cj.mRawModel);
    }

    public static String A08(String str, Object obj) {
        return ((C1CJ) obj).A0I(str);
    }

    public static boolean A0B(C1CJ c1cj, String str) {
        return !c1cj.mRawModel.isNull(str);
    }

    public static boolean A0C(C1CJ c1cj, String str) {
        return c1cj.mRawModel.optBoolean(str);
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/1CJ;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    @Nullable
    public final C1CJ A0D(Class cls, String str) {
        JSONObject jSONObjectOptJSONObject = this.mRawModel.optJSONObject(str);
        C1CJ c1cjA0I = null;
        if (jSONObjectOptJSONObject == null) {
            return null;
        }
        try {
            c1cjA0I = C04780kz.A0I(cls, jSONObjectOptJSONObject);
            return c1cjA0I;
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            return c1cjA0I;
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/1CJ;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)Lcom/google/common/collect/ImmutableList<TT;>; */
    @Nullable
    public final ImmutableList A0E(Class cls, String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        ImmutableList immutableListBuild = null;
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        try {
            Constructor constructor = cls.getConstructor(JSONObject.class);
            ImmutableList.Builder builder = new ImmutableList.Builder();
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                JSONObject jSONObjectOptJSONObject = jSONArrayOptJSONArray.optJSONObject(i);
                if (jSONObjectOptJSONObject != null) {
                    try {
                        builder.add((ImmutableList.Builder) constructor.newInstance(jSONObjectOptJSONObject));
                    } catch (InstantiationException | InvocationTargetException unused) {
                    }
                }
            }
            immutableListBuild = builder.build();
            return immutableListBuild;
        } catch (IllegalAccessException | NoSuchMethodException unused2) {
            return immutableListBuild;
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Enum<TT;>;>(Ljava/lang/String;TT;)Lcom/google/common/collect/ImmutableList<TT;>; */
    @Nullable
    public final ImmutableList A0F(Enum r8, String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            String strOptString = jSONArrayOptJSONArray.optString(i);
            Enum enumValueOf = r8;
            if (strOptString != null) {
                try {
                    enumValueOf = Enum.valueOf(r8.getClass(), strOptString.toUpperCase(Locale.US));
                } catch (IllegalArgumentException unused) {
                }
            }
            builder.add((ImmutableList.Builder) enumValueOf);
        }
        return builder.build();
    }

    @Nullable
    public final ImmutableList<String> A0G(String str) {
        JSONArray jSONArrayOptJSONArray = this.mRawModel.optJSONArray(str);
        if (jSONArrayOptJSONArray == null) {
            return null;
        }
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            builder.add((ImmutableList.Builder) jSONArrayOptJSONArray.optString(i));
        }
        return builder.build();
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Enum<TT;>;>(Ljava/lang/String;TT;)TT; */
    @Nullable
    public final Enum A0H(Enum r4, String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        String strOptString = this.mRawModel.optString(str);
        if (strOptString == null) {
            return r4;
        }
        try {
            r4 = Enum.valueOf(r4.getClass(), strOptString.toUpperCase(Locale.US));
            return r4;
        } catch (IllegalArgumentException unused) {
            return r4;
        }
    }

    @Nullable
    public final String A0I(String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return this.mRawModel.optString(str);
    }

    public C1CJ(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }

    public static String A07(C1CJ c1cj, String str) {
        String strA0I = c1cj.A0I(str);
        C0Z0.A05(strA0I);
        return strA0I;
    }

    public static void A09(C1CJ c1cj, String str, StringBuilder sb) {
        sb.append(c1cj.A0I(str));
    }

    public static void A0A(ArrayList arrayList, Iterator it) {
        C1CJ c1cj = (C1CJ) ((ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.SupportedInputDevicesList) it.next());
        GraphQLInputDeviceEnum graphQLInputDeviceEnum = GraphQLInputDeviceEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        if (c1cj.A0H(graphQLInputDeviceEnum, "tag") == null || c1cj.A0I("name") == null) {
            return;
        }
        GraphQLInputDeviceEnum graphQLInputDeviceEnum2 = (GraphQLInputDeviceEnum) c1cj.A0H(graphQLInputDeviceEnum, "tag");
        C0Z0.A05(graphQLInputDeviceEnum2);
        String strA0I = c1cj.A0I("name");
        C0Z0.A05(strA0I);
        arrayList.add(new InputDevice(graphQLInputDeviceEnum2, strA0I));
    }
}

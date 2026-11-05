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
/* renamed from: X.1Tx, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Tx {
    public final JSONObject mRawModel;

    public static int A00(C1Tx c1Tx) {
        return c1Tx.mRawModel.optString("__typename").hashCode();
    }

    public static long A01(C1Tx c1Tx) {
        Long lA09;
        String strA0H = c1Tx.A0H("size");
        if (strA0H == null || !(!C00B.A08(strA0H)) || (lA09 = C00D.A09(strA0H)) == null) {
            return 0L;
        }
        return lA09.longValue();
    }

    public static AndroidBinaryAssets.AssetFiles A02(C1Tx c1Tx) {
        return (AndroidBinaryAssets.AssetFiles) new AndroidBinaryAssetsImpl(c1Tx.mRawModel).A0C(AndroidBinaryAssetsImpl.AssetFiles.class, "asset_files");
    }

    public static AndroidBinaryExtraFieldsImpl A03(C1Tx c1Tx) {
        return new AndroidBinaryExtraFieldsImpl(c1Tx.mRawModel);
    }

    public static AndroidBinaryRequiredFieldsImpl A04(C1Tx c1Tx) {
        return new AndroidBinaryRequiredFieldsImpl(c1Tx.mRawModel);
    }

    public static AndroidBinaryRequiredFieldsImpl A05(AppInstallData appInstallData) {
        return new AndroidBinaryRequiredFieldsImpl(((C1Tx) appInstallData.binary).mRawModel);
    }

    public static AssetFileExtraFieldsImpl A06(C1Tx c1Tx) {
        return new AssetFileExtraFieldsImpl(c1Tx.mRawModel);
    }

    public static String A08(String str, Object obj) {
        return ((C1Tx) obj).A0H(str);
    }

    public static boolean A0A(C1Tx c1Tx, String str) {
        return !c1Tx.mRawModel.isNull(str);
    }

    public static boolean A0B(C1Tx c1Tx, String str) {
        return c1Tx.mRawModel.optBoolean(str);
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/1Tx;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    @Nullable
    public final C1Tx A0C(Class cls, String str) {
        JSONObject jSONObjectOptJSONObject = this.mRawModel.optJSONObject(str);
        if (jSONObjectOptJSONObject == null) {
            return null;
        }
        try {
            return (C1Tx) cls.getConstructor(JSONObject.class).newInstance(jSONObjectOptJSONObject);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/1Tx;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)Lcom/google/common/collect/ImmutableList<TT;>; */
    @Nullable
    public final ImmutableList A0D(Class cls, String str) throws NoSuchMethodException, SecurityException {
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
    public final ImmutableList A0E(Enum r8, String str) {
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
    public final ImmutableList<String> A0F(String str) {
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
    public final Enum A0G(Enum r4, String str) {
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
    public final String A0H(String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return this.mRawModel.optString(str);
    }

    public C1Tx(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }

    public static String A07(C1Tx c1Tx, String str) {
        String strA0H = c1Tx.A0H(str);
        C03900dT.A06(strA0H);
        return strA0H;
    }

    public static void A09(ArrayList arrayList, Iterator it) {
        C1Tx c1Tx = (C1Tx) ((ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.SupportedInputDevicesList) it.next());
        GraphQLInputDeviceEnum graphQLInputDeviceEnum = GraphQLInputDeviceEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        if (c1Tx.A0G(graphQLInputDeviceEnum, "tag") == null || c1Tx.A0H("name") == null) {
            return;
        }
        GraphQLInputDeviceEnum graphQLInputDeviceEnum2 = (GraphQLInputDeviceEnum) c1Tx.A0G(graphQLInputDeviceEnum, "tag");
        C03900dT.A06(graphQLInputDeviceEnum2);
        String strA0H = c1Tx.A0H("name");
        C03900dT.A06(strA0H);
        arrayList.add(new InputDevice(graphQLInputDeviceEnum2, strA0H));
    }
}

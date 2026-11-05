package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Base64;
import androidx.annotation.VisibleForTesting;
import com.facebook.FacebookSdk;
import java.io.BufferedReader;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.nio.charset.Charset;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.security.PublicKey;
import java.security.Signature;
import java.security.SignatureException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.TreeSet;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"CatchGeneralException", "DefaultLocale"})
/* renamed from: X.0la, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06330la {
    public static C06330la A01;
    public InterfaceC06580m2 A00 = new C02500Ql();

    public static boolean A04(Context context, String str) throws IOException {
        if (AnonymousClass000.A1T(context)) {
            return !A02(context, str).isEmpty();
        }
        String[] list = context.createPackageContext(str, 0).getAssets().list("");
        if (list == null) {
            return false;
        }
        for (String str2 : list) {
            if (str2.equals("fbpermissions.json")) {
                return true;
            }
        }
        return false;
    }

    public static synchronized C06330la A00() {
        C06330la c06330la;
        c06330la = A01;
        if (c06330la == null) {
            c06330la = new C06330la();
            A01 = c06330la;
        }
        return c06330la;
    }

    public static synchronized C06330la A01(InterfaceC06580m2 interfaceC06580m2) {
        C06330la c06330laA00;
        c06330laA00 = A00();
        c06330laA00.A00 = interfaceC06580m2;
        return c06330laA00;
    }

    /* JADX WARN: Not initialized variable reg: 2, insn: 0x00de: IGET (r6 I:X.0m2) = (r2 I:X.0la) (LINE:222) X.0la.A00 X.0m2, block:B:30:0x00de */
    /* JADX WARN: Not initialized variable reg: 2, insn: 0x00ed: IGET (r6 I:X.0m2) = (r2 I:X.0la) (LINE:237) X.0la.A00 X.0m2, block:B:31:0x00ed */
    /* JADX WARN: Not initialized variable reg: 2, insn: 0x00fe: IGET (r6 I:X.0m2) = (r2 I:X.0la) (LINE:254) X.0la.A00 X.0m2, block:B:33:0x00fe */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.0la] */
    /* JADX WARN: Type inference failed for: r2v1, types: [X.0la] */
    /* JADX WARN: Type inference failed for: r2v2, types: [X.0la] */
    @VisibleForTesting(otherwise = 2)
    public static final boolean A03(Context context, C06330la c06330la, String str, String str2) throws Exception {
        ?? r2;
        InterfaceC06580m2 interfaceC06580m2;
        Object[] objArr;
        String str3;
        ?? r22;
        ?? r23;
        InterfaceC06580m2 interfaceC06580m22;
        Object[] objArrA1b;
        String str4;
        C06330la c06330la2;
        C06330la c06330la3;
        StringBuilder sbA0b;
        JSONArray jSONArray;
        InterfaceC06580m2 interfaceC06580m23;
        String str5;
        Exception exc;
        if (A04(context, str)) {
            String packageName = context.getPackageName();
            HashSet hashSetA03 = AnonymousClass001.A03();
            HashSet<C06340lb> hashSetA032 = AnonymousClass001.A03();
            try {
                c06330la3 = c06330la;
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(context.createPackageContext(str, 0).getAssets().open("fbpermissions.json")));
                sbA0b = AnonymousClass000.A0b();
                while (true) {
                    String line = bufferedReader.readLine();
                    if (line == null) {
                        break;
                    }
                    sbA0b.append(line);
                }
                bufferedReader.close();
            } catch (PackageManager.NameNotFoundException unused) {
                r23.A00.report(String.format("Cannot create package context for '%s'", str));
                c06330la2 = r23;
            } catch (IOException e) {
                interfaceC06580m2 = r22.A00;
                objArr = new Object[]{str, e.getMessage()};
                str3 = "Failed to read FBPermission asset file from package '%s': %s";
                interfaceC06580m2.report(String.format(str3, objArr));
            } catch (JSONException e2) {
                interfaceC06580m2 = r2.A00;
                objArr = new Object[]{str, e2.getMessage()};
                str3 = "Failed to decode FBPermission asset file from package '%s' due to JSON exception: %s";
                interfaceC06580m2.report(String.format(str3, objArr));
            }
            if (sbA0b.length() == 0) {
                c06330la3.A00.report(String.format("Consumer app '%s' has an empty FbPermissions asset file", str));
                c06330la2 = c06330la3;
            } else {
                JSONObject jSONObject = new JSONObject(sbA0b.toString());
                c06330la2 = c06330la3;
                if (jSONObject.has(packageName)) {
                    JSONObject jSONObject2 = jSONObject.getJSONObject(packageName);
                    JSONArray jSONArray2 = jSONObject2.getJSONArray("permissions");
                    if (jSONArray2.length() == 0) {
                        c06330la3.A00.report(String.format("Consumer app '%s' has an empty permissions list for '%s' provider", AnonymousClass000.A1b(str, packageName, 2)));
                        c06330la2 = c06330la3;
                    } else {
                        for (int i = 0; i < jSONArray2.length(); i++) {
                            hashSetA03.add(jSONArray2.getString(i));
                        }
                        if (jSONObject2.has("signatures")) {
                            jSONArray = jSONObject2.getJSONArray("signatures");
                        } else {
                            jSONArray = new JSONArray();
                            jSONArray.put(jSONObject2.getJSONObject("signature"));
                        }
                        for (int i2 = 0; i2 < jSONArray.length(); i2++) {
                            JSONObject jSONObject3 = jSONArray.getJSONObject(i2);
                            C06340lb c06340lb = new C06340lb();
                            c06340lb.A00 = jSONObject3.getString("algorithm");
                            c06340lb.A01 = jSONObject3.getString("value");
                            hashSetA032.add(c06340lb);
                        }
                        if (!hashSetA03.contains(str2)) {
                            interfaceC06580m22 = c06330la3.A00;
                            objArrA1b = AnonymousClass000.A1b(str2, str, 3);
                            objArrA1b[2] = context.getPackageName();
                            str4 = "Missing FBPermission '%s' in '%s' required by '%s'";
                        } else if (hashSetA032.isEmpty()) {
                            interfaceC06580m22 = c06330la3.A00;
                            objArrA1b = AnonymousClass000.A1b(str2, str, 2);
                            str4 = "Missing signature entry while verifying '%s' from package '%s'";
                        } else {
                            try {
                                String str6 = C06400li.A03(context, str).sha256Hash;
                                long jA00 = C06400li.A00(context, str);
                                if (str6 == null || jA00 <= 0) {
                                    interfaceC06580m22 = c06330la3.A00;
                                    objArrA1b = AnonymousClass000.A1b(str, str2, 2);
                                    str4 = "Invalid key hash or version code for package '%s' while verifying '%s'";
                                } else {
                                    for (C06340lb c06340lb2 : hashSetA032) {
                                        String str7 = c06340lb2.A00;
                                        String str8 = c06340lb2.A01;
                                        if (TextUtils.isEmpty(str8) || TextUtils.isEmpty(str7)) {
                                            interfaceC06580m23 = c06330la3.A00;
                                            Object[] objArrA1b2 = AnonymousClass000.A1b(str, str2, 4);
                                            objArrA1b2[2] = str7;
                                            objArrA1b2[3] = str8;
                                            str5 = String.format("Invalid signature for package '%s' while verifying '%s': algorithm(%s), value(%s)", objArrA1b2);
                                            interfaceC06580m23.report(str5);
                                        } else {
                                            String strValueOf = String.valueOf(jA00);
                                            String packageName2 = context.getPackageName();
                                            try {
                                                PublicKey publicKey = CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(C06400li.A02(C06400li.A01(context, packageName2)).toByteArray())).getPublicKey();
                                                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                                                byteArrayOutputStream.write(-5);
                                                byteArrayOutputStream.write(0);
                                                TreeSet treeSet = new TreeSet(hashSetA03);
                                                if (treeSet.size() <= 255) {
                                                    ArrayList<byte[]> arrayListA0j = AnonymousClass000.A0j();
                                                    Iterator it = treeSet.iterator();
                                                    while (true) {
                                                        if (it.hasNext()) {
                                                            byte[] bytes = AnonymousClass000.A0Z(it).getBytes(C06310lY.A00);
                                                            if (bytes.length > 255) {
                                                                final String str9 = "String size (UTF-8 encoded) cannot exceed 255";
                                                                exc = new Exception(str9) { // from class: X.0lZ
                                                                };
                                                                break;
                                                            }
                                                            arrayListA0j.add(bytes);
                                                        } else {
                                                            byteArrayOutputStream.write(1);
                                                            byteArrayOutputStream.write(treeSet.size() & 255);
                                                            for (byte[] bArr : arrayListA0j) {
                                                                int length = bArr.length;
                                                                byteArrayOutputStream.write(length & 255);
                                                                byteArrayOutputStream.write(bArr, 0, length);
                                                            }
                                                            Charset charset = C06310lY.A00;
                                                            byte[] bytes2 = str.getBytes(charset);
                                                            int length2 = bytes2.length;
                                                            if (length2 <= 255) {
                                                                byteArrayOutputStream.write(2);
                                                                byteArrayOutputStream.write(length2 & 255);
                                                                byteArrayOutputStream.write(bytes2, 0, length2);
                                                                byte[] bytes3 = strValueOf.getBytes(charset);
                                                                int length3 = bytes3.length;
                                                                if (length3 <= 255) {
                                                                    byteArrayOutputStream.write(3);
                                                                    byteArrayOutputStream.write(length3 & 255);
                                                                    byteArrayOutputStream.write(bytes3, 0, length3);
                                                                    byte[] bytes4 = str6.getBytes(charset);
                                                                    int length4 = bytes4.length;
                                                                    if (length4 <= 255) {
                                                                        byteArrayOutputStream.write(4);
                                                                        byteArrayOutputStream.write(length4 & 255);
                                                                        byteArrayOutputStream.write(bytes4, 0, length4);
                                                                        byte[] bytes5 = packageName2.getBytes(charset);
                                                                        int length5 = bytes5.length;
                                                                        if (length5 <= 255) {
                                                                            byteArrayOutputStream.write(5);
                                                                            byteArrayOutputStream.write(length5 & 255);
                                                                            byteArrayOutputStream.write(bytes5, 0, length5);
                                                                            byte[] byteArray = byteArrayOutputStream.toByteArray();
                                                                            byteArray[1] = (byte) 5;
                                                                            byte[] bArrDecode = Base64.decode(str8, 10);
                                                                            Signature signature = Signature.getInstance(str7);
                                                                            signature.initVerify(publicKey);
                                                                            signature.update(byteArray);
                                                                            if (signature.verify(bArrDecode)) {
                                                                                return true;
                                                                            }
                                                                        } else {
                                                                            final String str10 = "String size (UTF-8 encoded) cannot exceed 255";
                                                                            exc = new Exception(str10) { // from class: X.0lZ
                                                                            };
                                                                        }
                                                                    } else {
                                                                        final String str11 = "String size (UTF-8 encoded) cannot exceed 255";
                                                                        exc = new Exception(str11) { // from class: X.0lZ
                                                                        };
                                                                    }
                                                                } else {
                                                                    final String str12 = "String size (UTF-8 encoded) cannot exceed 255";
                                                                    exc = new Exception(str12) { // from class: X.0lZ
                                                                    };
                                                                }
                                                            } else {
                                                                final String str13 = "String size (UTF-8 encoded) cannot exceed 255";
                                                                exc = new Exception(str13) { // from class: X.0lZ
                                                                };
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    final String str14 = "Collection size (duplicates removed) cannot exceed 255";
                                                    exc = new Exception(str14) { // from class: X.0lZ
                                                    };
                                                }
                                                throw exc;
                                            } catch (C06320lZ unused2) {
                                                interfaceC06580m23 = c06330la3.A00;
                                                str5 = "Failed to encode data using FbPermissionEncoder";
                                            } catch (SecurityException unused3) {
                                                interfaceC06580m23 = c06330la3.A00;
                                                str5 = "Failed to get provider package signature";
                                            } catch (InvalidKeyException unused4) {
                                                interfaceC06580m23 = c06330la3.A00;
                                                str5 = "Invalid public key";
                                            } catch (NoSuchAlgorithmException unused5) {
                                                interfaceC06580m23 = c06330la3.A00;
                                                str5 = "Unsupported signature algorithm";
                                            } catch (SignatureException unused6) {
                                                interfaceC06580m23 = c06330la3.A00;
                                                str5 = "Signature type wrong or improperly encoded";
                                            } catch (CertificateException unused7) {
                                                interfaceC06580m23 = c06330la3.A00;
                                                str5 = "Failed to get public key due to certificate exception";
                                            }
                                        }
                                    }
                                }
                            } catch (SecurityException unused8) {
                                c06330la3.A00.report(String.format("Invalid developer key for package '%s' while verifying '%s'", AnonymousClass000.A1b(str, str2, 2)));
                                return false;
                            }
                        }
                        interfaceC06580m22.report(String.format(str4, objArrA1b));
                    }
                }
            }
            interfaceC06580m22 = c06330la2.A00;
            objArrA1b = new Object[]{str};
            str4 = "Failed to read fb permissions from '%s' asset";
            interfaceC06580m22.report(String.format(str4, objArrA1b));
        }
        return false;
    }

    @VisibleForTesting(otherwise = 2)
    public static List<String> A02(Context context, String str) {
        List<String> listEmptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE).metaData;
            if (bundle != null && bundle.size() > 0) {
                listEmptyList = AnonymousClass000.A0j();
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it);
                    if (strA0Z.contains(".fbpermission.")) {
                        listEmptyList.add(strA0Z);
                    }
                }
            }
            return listEmptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    @java.lang.Deprecated
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A05(android.content.Context r5, java.lang.String r6, java.lang.String r7) {
        /*
            r4 = this;
            boolean r0 = kotlin.AnonymousClass000.A1T(r5)
            if (r0 == 0) goto L11
            java.util.List r0 = A02(r5, r6)
            boolean r1 = r0.contains(r7)
            r0 = 1
            if (r1 != 0) goto L12
        L11:
            r0 = 0
        L12:
            r3 = 1
            if (r0 == 0) goto L16
            return r3
        L16:
            boolean r0 = A03(r5, r4, r6, r7)
            r2 = 0
            if (r0 != 0) goto L38
            r0 = 2
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1b(r7, r6, r0)
            java.lang.String r0 = "FBPermission '%s' was not granted to package '%s'"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            java.lang.Object[] r1 = new java.lang.Object[r3]
            r1[r2] = r0
            java.lang.String r0 = "%s; request is denied for fail-close"
            java.lang.String r1 = java.lang.String.format(r0, r1)
            X.0m2 r0 = r4.A00
            r0.report(r1)
            return r2
        L38:
            r2 = 1
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06330la.A05(android.content.Context, java.lang.String, java.lang.String):boolean");
    }
}

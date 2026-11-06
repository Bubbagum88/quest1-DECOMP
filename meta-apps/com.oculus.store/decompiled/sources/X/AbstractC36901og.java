package X;

import android.content.Context;
import android.util.Log;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import org.json.JSONObject;

/* renamed from: X.1og, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36901og {
    public static C36481nx A00(Context context, EnumC36701oL enumC36701oL, Integer num, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, double d, double d2, int i, int i2, int i3, int i4, int i5, int i6, long j, long j2, boolean z, boolean z2) {
        String str11;
        String str12;
        String str13 = str5;
        if (str3 == null && str6 == null) {
            String str14 = C36511o0.A0C;
            str11 = "LocalMediaManager";
            str12 = "Either FilePath or mRemoteFileId must be supplied to build a media item.";
        } else if (str4 == null) {
            String str15 = C36511o0.A0C;
            str11 = "LocalMediaManager";
            str12 = "MimeType is mandatory to build a media item.";
        } else {
            if (j2 != 0 || j != 0) {
                C36481nx c36481nx = new C36481nx();
                c36481nx.A0C = enumC36701oL;
                c36481nx.A0L = str3;
                c36481nx.A05 = i4;
                c36481nx.A0R = str8;
                c36481nx.A0P = str6;
                c36481nx.A0O = str13;
                c36481nx.A08 = j;
                c36481nx.A03 = i2;
                c36481nx.A02 = i;
                c36481nx.A09 = j2;
                c36481nx.A07 = i6;
                c36481nx.A04 = i3;
                c36481nx.A0N = str4;
                c36481nx.A0S = str9;
                c36481nx.A0I = str;
                c36481nx.A0H = num;
                c36481nx.A0Q = str7;
                c36481nx.A0K = str2;
                c36481nx.A00 = d;
                c36481nx.A01 = d2;
                c36481nx.A0U = z;
                C37031ot c37031ot = null;
                c36481nx.A0M = c36481nx.A0E() ? AnonymousClass003.A0a(str3) : null;
                if (c36481nx.A0E() || str5 == null || str13.isEmpty()) {
                    str13 = str3;
                }
                c36481nx.A0D = AbstractC36621oD.A00(enumC36701oL, str13);
                if (c36481nx.A0E() && c36481nx.A0C == EnumC36701oL.VIDEO) {
                    try {
                        File fileA0S = AnonymousClass000.A0S(AbstractC10410d4.A0G(AnonymousClass001.A0i(str3, str3.lastIndexOf(".")), ".txt"));
                        int i7 = AbstractC36541o3.A00;
                        if (fileA0S.exists()) {
                            StringBuilder sbA0l = AnonymousClass000.A0l();
                            try {
                                try {
                                    FileInputStream fileInputStream = new FileInputStream(fileA0S);
                                    try {
                                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                                        while (true) {
                                            try {
                                                String line = bufferedReader.readLine();
                                                if (line == null) {
                                                    break;
                                                }
                                                sbA0l.append(line);
                                            } catch (Exception unused) {
                                                bufferedReader.close();
                                            } catch (Throwable th) {
                                                th = th;
                                                try {
                                                    bufferedReader.close();
                                                    fileInputStream.close();
                                                    throw th;
                                                } catch (IOException unused2) {
                                                    throw th;
                                                }
                                            }
                                        }
                                        bufferedReader.close();
                                    } catch (Exception unused3) {
                                    } catch (Throwable th2) {
                                        th = th2;
                                    }
                                    fileInputStream.close();
                                } catch (Throwable th3) {
                                    throw th3;
                                }
                            } catch (IOException | Exception unused4) {
                            }
                            String string = sbA0l.toString();
                            if (!string.isEmpty()) {
                                JSONObject jSONObject = new JSONObject(string);
                                String str16 = null;
                                String strOptString = jSONObject.optString("title", null);
                                String str17 = strOptString != null ? strOptString : null;
                                String strOptString2 = jSONObject.optString("format", null);
                                if (strOptString2 != null) {
                                    if (strOptString2.equalsIgnoreCase("2d")) {
                                        str16 = "2D";
                                    } else if (strOptString2.equalsIgnoreCase("3d")) {
                                        str16 = "3D";
                                    } else if (strOptString2.equalsIgnoreCase("3dlr")) {
                                        str16 = "3DLR";
                                    } else if (strOptString2.equalsIgnoreCase("3dlrf")) {
                                        str16 = "3DLRF";
                                    } else if (strOptString2.equalsIgnoreCase("3dtb")) {
                                        str16 = "3DTB";
                                    } else if (strOptString2.equalsIgnoreCase("3dtbf")) {
                                        str16 = "3DTBF";
                                    }
                                }
                                C37031ot c37031ot2 = new C37031ot();
                                c37031ot2.A01 = str17;
                                c37031ot2.A00 = str16;
                                c37031ot = c37031ot2;
                            }
                        }
                    } catch (Exception unused5) {
                    }
                }
                c36481nx.A0F = c37031ot;
                c36481nx.A0T = str10;
                c36481nx.A0V = z2;
                c36481nx.A06 = i5;
                c36481nx.A0B = context;
                c36481nx.A0A = context.getContentResolver();
                return c36481nx;
            }
            String str18 = C36511o0.A0C;
            str11 = "LocalMediaManager";
            str12 = "FileSize or DateAdded (timestamp) is mandatory to build a media item id.";
        }
        Log.e(str11, str12);
        return null;
    }
}

package X;

import android.util.Base64;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.base.Ascii;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0Xl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08140Xl {
    public static C0SA A00(List<String> list) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i = 0; i < list.size(); i++) {
            String strA0l = AnonymousClass001.A0l(list, i);
            String[] strArrSplit = strA0l.split(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR, 2);
            if (strArrSplit.length != 2) {
                AbstractC10410d4.A0e("Failed to parse Vorbis comment: ", strA0l, "VorbisUtil");
            } else if (strArrSplit[0].equals("METADATA_BLOCK_PICTURE")) {
                try {
                    C08430Yp c08430Yp = new C08430Yp(Base64.decode(strArrSplit[1], 0));
                    final int iA05 = c08430Yp.A05();
                    final String strA06 = C0S4.A06(c08430Yp.A0J(StandardCharsets.US_ASCII, c08430Yp.A05()));
                    final String strA0J = c08430Yp.A0J(StandardCharsets.UTF_8, c08430Yp.A05());
                    final int iA052 = c08430Yp.A05();
                    final int iA053 = c08430Yp.A05();
                    final int iA054 = c08430Yp.A05();
                    final int iA055 = c08430Yp.A05();
                    int iA056 = c08430Yp.A05();
                    final byte[] bArr = new byte[iA056];
                    c08430Yp.A0T(bArr, 0, iA056);
                    arrayListA0t.add(new C0SC(strA06, strA0J, bArr, iA05, iA052, iA053, iA054, iA055) { // from class: X.0Xk
                        public final int A00;
                        public final int A01;
                        public final int A02;
                        public final int A03;
                        public final int A04;
                        public final String A05;
                        public final String A06;
                        public final byte[] A07;

                        {
                            this.A03 = iA05;
                            this.A06 = strA06;
                            this.A05 = strA0J;
                            this.A04 = iA052;
                            this.A02 = iA053;
                            this.A01 = iA054;
                            this.A00 = iA055;
                            this.A07 = bArr;
                        }

                        @Override // X.C0SC
                        public final /* synthetic */ byte[] AAb() {
                            return null;
                        }

                        @Override // X.C0SC
                        public final /* synthetic */ C0SU AAc() {
                            return null;
                        }

                        @Override // X.C0SC
                        public final void AIg(C2UB c2ub) {
                            c2ub.A01(this.A07, this.A03);
                        }

                        public final boolean equals(Object obj) {
                            if (this != obj) {
                                if (obj != null && getClass() == obj.getClass()) {
                                    C08130Xk c08130Xk = (C08130Xk) obj;
                                    if (this.A03 != c08130Xk.A03 || !this.A06.equals(c08130Xk.A06) || !this.A05.equals(c08130Xk.A05) || this.A04 != c08130Xk.A04 || this.A02 != c08130Xk.A02 || this.A01 != c08130Xk.A01 || this.A00 != c08130Xk.A00 || !Arrays.equals(this.A07, c08130Xk.A07)) {
                                    }
                                }
                                return false;
                            }
                            return true;
                        }

                        public final int hashCode() {
                            return ((((((((AnonymousClass001.A0E(this.A05, AnonymousClass001.A0E(this.A06, (527 + this.A03) * 31)) + this.A04) * 31) + this.A02) * 31) + this.A01) * 31) + this.A00) * 31) + Arrays.hashCode(this.A07);
                        }

                        public final String toString() {
                            return AbstractC10410d4.A0V("Picture: mimeType=", this.A06, ", description=", this.A05);
                        }
                    });
                } catch (RuntimeException e) {
                    AbstractC06100Pi.A06("VorbisUtil", "Failed to parse vorbis picture", e);
                }
            } else {
                final String str = strArrSplit[0];
                final String str2 = strArrSplit[1];
                arrayListA0t.add(new C0SC(str, str2) { // from class: X.0ZQ
                    public final String A00;
                    public final String A01;

                    {
                        this.A00 = Ascii.toUpperCase(str);
                        this.A01 = str2;
                    }

                    @Override // X.C0SC
                    public final /* synthetic */ byte[] AAb() {
                        return null;
                    }

                    @Override // X.C0SC
                    public final /* synthetic */ C0SU AAc() {
                        return null;
                    }

                    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
                    @Override // X.C0SC
                    public final void AIg(C2UB c2ub) {
                        Integer numA02;
                        Integer numA022;
                        Integer numA023;
                        Integer numA024;
                        String str3 = this.A00;
                        switch (str3.hashCode()) {
                            case -1935137620:
                                if (str3.equals("TOTALTRACKS") && (numA02 = AbstractC09770bk.A02(this.A01)) != null) {
                                    c2ub.A0T = numA02;
                                    break;
                                }
                                break;
                            case -215998278:
                                if (str3.equals("TOTALDISCS") && (numA022 = AbstractC09770bk.A02(this.A01)) != null) {
                                    c2ub.A0S = numA022;
                                    break;
                                }
                                break;
                            case -113312716:
                                if (str3.equals("TRACKNUMBER") && (numA023 = AbstractC09770bk.A02(this.A01)) != null) {
                                    c2ub.A0U = numA023;
                                    break;
                                }
                                break;
                            case 62359119:
                                if (str3.equals("ALBUM")) {
                                    c2ub.A06 = this.A01;
                                    break;
                                }
                                break;
                            case 67703139:
                                if (str3.equals("GENRE")) {
                                    c2ub.A0D = this.A01;
                                    break;
                                }
                                break;
                            case 79833656:
                                if (str3.equals("TITLE")) {
                                    c2ub.A0G = this.A01;
                                    break;
                                }
                                break;
                            case 428414940:
                                if (str3.equals("DESCRIPTION")) {
                                    c2ub.A0B = this.A01;
                                    break;
                                }
                                break;
                            case 993300766:
                                if (str3.equals("DISCNUMBER") && (numA024 = AbstractC09770bk.A02(this.A01)) != null) {
                                    c2ub.A0J = numA024;
                                    break;
                                }
                                break;
                            case 1746739798:
                                if (str3.equals("ALBUMARTIST")) {
                                    c2ub.A05 = this.A01;
                                    break;
                                }
                                break;
                            case 1939198791:
                                if (str3.equals("ARTIST")) {
                                    c2ub.A07 = this.A01;
                                    break;
                                }
                                break;
                        }
                    }

                    public final boolean equals(Object obj) {
                        if (this != obj) {
                            if (obj != null && getClass() == obj.getClass()) {
                                C0ZQ c0zq = (C0ZQ) obj;
                                if (!this.A00.equals(c0zq.A00) || !this.A01.equals(c0zq.A01)) {
                                }
                            }
                            return false;
                        }
                        return true;
                    }

                    public final int hashCode() {
                        return AnonymousClass001.A0F(this.A01, AnonymousClass002.A0E(this.A00));
                    }

                    public final String toString() {
                        return AbstractC10410d4.A0V("VC: ", this.A00, InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR, this.A01);
                    }
                });
            }
        }
        if (arrayListA0t.isEmpty()) {
            return null;
        }
        return new C0SA(arrayListA0t);
    }

    public static boolean A01(C08430Yp c08430Yp, int i, boolean z) throws C06690Rt {
        String string;
        StringBuilder sbA0o;
        int iA04 = c08430Yp.A04();
        if (iA04 < 7) {
            if (!z) {
                sbA0o = AnonymousClass001.A0p("too short header: ", iA04);
                string = sbA0o.toString();
            }
            return false;
        }
        if (c08430Yp.A08() != i) {
            if (!z) {
                sbA0o = AnonymousClass000.A0o("expected header type ");
                sbA0o.append(Integer.toHexString(i));
                string = sbA0o.toString();
            }
        } else {
            if (c08430Yp.A08() == 118 && c08430Yp.A08() == 111 && c08430Yp.A08() == 114 && c08430Yp.A08() == 98 && c08430Yp.A08() == 105 && c08430Yp.A08() == 115) {
                return true;
            }
            if (!z) {
                string = "expected characters 'vorbis'";
            }
        }
        return false;
        throw C06690Rt.A03(string, null);
    }
}

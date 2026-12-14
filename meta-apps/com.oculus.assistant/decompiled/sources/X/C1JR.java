package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.proxygen.HTTPTransportCallback;
import com.oculus.aidl.OVRServiceInterface;

/* renamed from: X.1JR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1JR extends ViewGroup.MarginLayoutParams {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public float A07;
    public float A08;
    public float A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public int A0G;
    public int A0H;
    public int A0I;
    public int A0J;
    public int A0K;
    public int A0L;
    public int A0M;
    public int A0N;
    public int A0O;
    public int A0P;
    public int A0Q;
    public int A0R;
    public int A0S;
    public int A0T;
    public int A0U;
    public int A0V;
    public int A0W;
    public int A0X;
    public int A0Y;
    public int A0Z;
    public int A0a;
    public int A0b;
    public int A0c;
    public int A0d;
    public int A0e;
    public int A0f;
    public int A0g;
    public int A0h;
    public int A0i;
    public int A0j;
    public int A0k;
    public int A0l;
    public int A0m;
    public int A0n;
    public int A0o;
    public int A0p;
    public int A0q;
    public int A0r;
    public int A0s;
    public int A0t;
    public int A0u;
    public C15281Jm A0v;
    public String A0w;
    public String A0x;
    public boolean A0y;
    public boolean A0z;
    public boolean A10;
    public boolean A11;
    public boolean A12;
    public boolean A13;
    public boolean A14;
    public boolean A15;
    public boolean A16;

    public static void A00(C1JR c1jr) {
        c1jr.A0p = -1;
        c1jr.A0q = -1;
        c1jr.A0L = -1;
        c1jr.A0K = -1;
        c1jr.A0P = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0S = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0Q = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0N = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0R = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0O = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0M = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0A = 0;
        c1jr.A02 = 0.5f;
        c1jr.A08 = 0.5f;
        c1jr.A0x = null;
        c1jr.A03 = -1.0f;
        c1jr.A09 = -1.0f;
        c1jr.A0V = 0;
        c1jr.A0t = 0;
        c1jr.A0Z = 0;
        c1jr.A0Y = 0;
        c1jr.A0d = 0;
        c1jr.A0c = 0;
        c1jr.A0b = 0;
        c1jr.A0a = 0;
        c1jr.A05 = 1.0f;
        c1jr.A04 = 1.0f;
        c1jr.A0I = -1;
        c1jr.A0J = -1;
        c1jr.A0e = -1;
        c1jr.A0z = false;
        c1jr.A0y = false;
        c1jr.A0w = null;
        c1jr.A0u = 0;
        c1jr.A11 = true;
        c1jr.A16 = true;
        c1jr.A15 = false;
        c1jr.A12 = false;
        c1jr.A13 = false;
        c1jr.A14 = false;
        c1jr.A0j = -1;
        c1jr.A0k = -1;
        c1jr.A0l = -1;
        c1jr.A0m = -1;
        c1jr.A0f = RecyclerView.UNDEFINED_DURATION;
        c1jr.A0g = RecyclerView.UNDEFINED_DURATION;
        c1jr.A07 = 0.5f;
        c1jr.A0v = new C15281Jm();
    }

    public static boolean A01(C1JR c1jr) {
        c1jr.A10 = true;
        c1jr.A0W = -1;
        c1jr.A0X = -1;
        c1jr.A0n = -1;
        c1jr.A0o = -1;
        c1jr.A0s = -1;
        c1jr.A0r = -1;
        c1jr.A0F = -1;
        c1jr.A0E = -1;
        c1jr.A0B = -1;
        c1jr.A0D = -1;
        c1jr.A0C = -1;
        c1jr.A0G = -1;
        c1jr.A0H = 0;
        return false;
    }

    public final void A02() {
        this.A12 = false;
        this.A11 = true;
        this.A16 = true;
        int i = this.width;
        if (i == -2 && this.A0z) {
            this.A11 = false;
            if (this.A0Z == 0) {
                this.A0Z = 1;
            }
        }
        int i2 = this.height;
        if (i2 == -2 && this.A0y) {
            this.A16 = false;
            if (this.A0Y == 0) {
                this.A0Y = 1;
            }
        }
        if (i == 0 || i == -1) {
            this.A11 = false;
            if (i == 0 && this.A0Z == 1) {
                this.width = -2;
                this.A0z = true;
            }
        }
        if (i2 == 0 || i2 == -1) {
            this.A16 = false;
            if (i2 == 0 && this.A0Y == 1) {
                this.height = -2;
                this.A0y = true;
            }
        }
        if (this.A01 == -1.0f && this.A0T == -1 && this.A0U == -1) {
            return;
        }
        this.A12 = true;
        this.A11 = true;
        this.A16 = true;
        C15281Jm c15281Jm = this.A0v;
        if (!(c15281Jm instanceof C15371Jw)) {
            c15281Jm = new C15371Jw();
            this.A0v = c15281Jm;
        }
        ((C15371Jw) c15281Jm).A0Y(this.A0e);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x004c  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00b1  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0045  */
    @Override // android.view.ViewGroup.MarginLayoutParams, android.view.ViewGroup.LayoutParams
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void resolveLayoutDirection(int r15) {
        /*
            Method dump skipped, instructions count: 236
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1JR.resolveLayoutDirection(int):void");
    }

    public C1JR(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        String str;
        this.A0T = -1;
        this.A0U = -1;
        this.A01 = -1.0f;
        boolean A01 = A01(this);
        this.A00 = RecyclerView.DECELERATION_RATE;
        A00(this);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C1JL.A01);
        int indexCount = obtainStyledAttributes.getIndexCount();
        for (int i = 0; i < indexCount; i++) {
            int index = obtainStyledAttributes.getIndex(i);
            int i2 = C1Je.A00.get(index);
            switch (i2) {
                case 1:
                    this.A0e = obtainStyledAttributes.getInt(index, this.A0e);
                    continue;
                case 2:
                    int resourceId = obtainStyledAttributes.getResourceId(index, this.A0G);
                    this.A0G = resourceId;
                    if (resourceId == -1) {
                        this.A0G = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 3:
                    this.A0H = obtainStyledAttributes.getDimensionPixelSize(index, this.A0H);
                    continue;
                case 4:
                    float f = obtainStyledAttributes.getFloat(index, this.A00) % 360.0f;
                    this.A00 = f;
                    if (f < RecyclerView.DECELERATION_RATE) {
                        this.A00 = (360.0f - f) % 360.0f;
                        break;
                    } else {
                        continue;
                    }
                case 5:
                    this.A0T = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0T);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                    this.A0U = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0U);
                    continue;
                case 7:
                    this.A01 = obtainStyledAttributes.getFloat(index, this.A01);
                    continue;
                case 8:
                    int resourceId2 = obtainStyledAttributes.getResourceId(index, this.A0W);
                    this.A0W = resourceId2;
                    if (resourceId2 == -1) {
                        this.A0W = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    int resourceId3 = obtainStyledAttributes.getResourceId(index, this.A0X);
                    this.A0X = resourceId3;
                    if (resourceId3 == -1) {
                        this.A0X = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                    int resourceId4 = obtainStyledAttributes.getResourceId(index, this.A0n);
                    this.A0n = resourceId4;
                    if (resourceId4 == -1) {
                        this.A0n = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                    int resourceId5 = obtainStyledAttributes.getResourceId(index, this.A0o);
                    this.A0o = resourceId5;
                    if (resourceId5 == -1) {
                        this.A0o = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                    int resourceId6 = obtainStyledAttributes.getResourceId(index, this.A0s);
                    this.A0s = resourceId6;
                    if (resourceId6 == -1) {
                        this.A0s = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                    int resourceId7 = obtainStyledAttributes.getResourceId(index, this.A0r);
                    this.A0r = resourceId7;
                    if (resourceId7 == -1) {
                        this.A0r = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                    int resourceId8 = obtainStyledAttributes.getResourceId(index, this.A0F);
                    this.A0F = resourceId8;
                    if (resourceId8 == -1) {
                        this.A0F = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                    int resourceId9 = obtainStyledAttributes.getResourceId(index, this.A0E);
                    this.A0E = resourceId9;
                    if (resourceId9 == -1) {
                        this.A0E = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 16:
                    int resourceId10 = obtainStyledAttributes.getResourceId(index, this.A0B);
                    this.A0B = resourceId10;
                    if (resourceId10 == -1) {
                        this.A0B = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipStatus /* 17 */:
                    int resourceId11 = obtainStyledAttributes.getResourceId(index, this.A0p);
                    this.A0p = resourceId11;
                    if (resourceId11 == -1) {
                        this.A0p = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                    int resourceId12 = obtainStyledAttributes.getResourceId(index, this.A0q);
                    this.A0q = resourceId12;
                    if (resourceId12 == -1) {
                        this.A0q = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_startPartyChat /* 19 */:
                    int resourceId13 = obtainStyledAttributes.getResourceId(index, this.A0L);
                    this.A0L = resourceId13;
                    if (resourceId13 == -1) {
                        this.A0L = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 20:
                    int resourceId14 = obtainStyledAttributes.getResourceId(index, this.A0K);
                    this.A0K = resourceId14;
                    if (resourceId14 == -1) {
                        this.A0K = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_partyChatSetVolume /* 21 */:
                    this.A0P = obtainStyledAttributes.getDimensionPixelSize(index, this.A0P);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_partyChatGetVolume /* 22 */:
                    this.A0S = obtainStyledAttributes.getDimensionPixelSize(index, this.A0S);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_getSharedMicrophoneData /* 23 */:
                    this.A0Q = obtainStyledAttributes.getDimensionPixelSize(index, this.A0Q);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_getSharedMicrophoneSocketFD /* 24 */:
                    this.A0N = obtainStyledAttributes.getDimensionPixelSize(index, this.A0N);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneStop /* 25 */:
                    this.A0R = obtainStyledAttributes.getDimensionPixelSize(index, this.A0R);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneDisableNoiseSuppressor /* 26 */:
                    this.A0O = obtainStyledAttributes.getDimensionPixelSize(index, this.A0O);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneEnableNoiseSuppressor /* 27 */:
                    this.A0z = obtainStyledAttributes.getBoolean(index, this.A0z);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_updatePlatformContext /* 28 */:
                    this.A0y = obtainStyledAttributes.getBoolean(index, this.A0y);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadById /* 29 */:
                    this.A02 = obtainStyledAttributes.getFloat(index, this.A02);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByName /* 30 */:
                    this.A08 = obtainStyledAttributes.getFloat(index, this.A08);
                    continue;
                case 31:
                    int i3 = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                    this.A0Z = i3;
                    if (i3 == 1) {
                        str = "layout_constraintWidth_default=\"wrap\" is deprecated.\nUse layout_width=\"WRAP_CONTENT\" and layout_constrainedWidth=\"true\" instead.";
                        break;
                    } else {
                        break;
                    }
                case 32:
                    int i4 = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                    this.A0Y = i4;
                    if (i4 == 1) {
                        str = "layout_constraintHeight_default=\"wrap\" is deprecated.\nUse layout_height=\"WRAP_CONTENT\" and layout_constrainedHeight=\"true\" instead.";
                        break;
                    } else {
                        break;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteById /* 33 */:
                    try {
                        this.A0d = obtainStyledAttributes.getDimensionPixelSize(index, this.A0d);
                        continue;
                    } catch (Exception unused) {
                        if (obtainStyledAttributes.getInt(index, this.A0d) == -2) {
                            this.A0d = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
                    try {
                        this.A0b = obtainStyledAttributes.getDimensionPixelSize(index, this.A0b);
                        continue;
                    } catch (Exception unused2) {
                        if (obtainStyledAttributes.getInt(index, this.A0b) == -2) {
                            this.A0b = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusById /* 35 */:
                    this.A05 = Math.max(RecyclerView.DECELERATION_RATE, obtainStyledAttributes.getFloat(index, this.A05));
                    this.A0Z = 2;
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusByName /* 36 */:
                    try {
                        this.A0c = obtainStyledAttributes.getDimensionPixelSize(index, this.A0c);
                        continue;
                    } catch (Exception unused3) {
                        if (obtainStyledAttributes.getInt(index, this.A0c) == -2) {
                            this.A0c = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case OVRServiceInterface.Stub.TRANSACTION_assetFileList /* 37 */:
                    try {
                        this.A0a = obtainStyledAttributes.getDimensionPixelSize(index, this.A0a);
                        continue;
                    } catch (Exception unused4) {
                        if (obtainStyledAttributes.getInt(index, this.A0a) == -2) {
                            this.A0a = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case OVRServiceInterface.Stub.TRANSACTION_languagePackGetCurrent /* 38 */:
                    this.A04 = Math.max(RecyclerView.DECELERATION_RATE, obtainStyledAttributes.getFloat(index, this.A04));
                    this.A0Y = 2;
                    continue;
                default:
                    switch (i2) {
                        case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                            C1JN.A05(this, obtainStyledAttributes.getString(index));
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getCurrentMapUuid /* 45 */:
                            this.A03 = obtainStyledAttributes.getFloat(index, this.A03);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_shareMap /* 46 */:
                            this.A09 = obtainStyledAttributes.getFloat(index, this.A09);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_requestMap /* 47 */:
                            this.A0V = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                            this.A0t = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                            this.A0I = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0I);
                            break;
                        case 50:
                            this.A0J = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0J);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                            this.A0w = obtainStyledAttributes.getString(index);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                            int resourceId15 = obtainStyledAttributes.getResourceId(index, this.A0D);
                            this.A0D = resourceId15;
                            if (resourceId15 == -1) {
                                this.A0D = obtainStyledAttributes.getInt(index, -1);
                                break;
                            } else {
                                break;
                            }
                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                            int resourceId16 = obtainStyledAttributes.getResourceId(index, this.A0C);
                            this.A0C = resourceId16;
                            if (resourceId16 == -1) {
                                this.A0C = obtainStyledAttributes.getInt(index, -1);
                                break;
                            } else {
                                break;
                            }
                        case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                            this.A0A = obtainStyledAttributes.getDimensionPixelSize(index, this.A0A);
                            break;
                        case 55:
                            this.A0M = obtainStyledAttributes.getDimensionPixelSize(index, this.A0M);
                            break;
                        default:
                            switch (i2) {
                                case HTTPTransportCallback.BODY_BYTES_GENERATED /* 64 */:
                                    C1JN.A04(obtainStyledAttributes, this, index, A01 ? 1 : 0);
                                    break;
                                case 65:
                                    C1JN.A04(obtainStyledAttributes, this, index, 1);
                                    break;
                                case 66:
                                    this.A0u = obtainStyledAttributes.getInt(index, this.A0u);
                                    break;
                                case 67:
                                    this.A10 = obtainStyledAttributes.getBoolean(index, this.A10);
                                    break;
                                default:
                                    continue;
                            }
                    }
            }
            Log.e("ConstraintLayout", str);
        }
        obtainStyledAttributes.recycle();
        A02();
    }

    public C1JR(ViewGroup.LayoutParams source) {
        super(source);
        this.A0T = -1;
        this.A0U = -1;
        this.A01 = -1.0f;
        A01(this);
        this.A00 = RecyclerView.DECELERATION_RATE;
        A00(this);
    }

    public C1JR() {
        super(-2, -2);
        this.A0T = -1;
        this.A0U = -1;
        this.A01 = -1.0f;
        A01(this);
        this.A00 = RecyclerView.DECELERATION_RATE;
        A00(this);
    }
}

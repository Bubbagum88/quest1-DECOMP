package X;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.media.AudioAttributes;
import android.net.Uri;
import android.os.Handler;
import com.facebook.auth.viewercontext.ViewerContext;
import java.io.IOException;
import java.io.InputStream;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Locale;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0vE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11500vE {
    public static final Pattern A07 = Pattern.compile("audio/raw; sampleRate=(\\d+); encoding=INT16; channels=1");
    public C11550vL A00;
    public C04290b8 A01 = new C04290b8();
    public C14N A02;
    public final Handler A03;
    public final C04330bD A04;
    public final String A05;
    public final boolean A06;

    public final void A01(Uri uri, final InterfaceC11600vR interfaceC11600vR) {
        ViewerContext A00;
        C02940Rv.A07(uri, 0);
        A00();
        C14H A01 = C12d.A01();
        Account[] accountsByType = AccountManager.get(C0Hx.A00().getApplicationContext()).getAccountsByType("com.meta");
        C02940Rv.A03(accountsByType);
        String str = accountsByType.length == 1 ? "frl" : "oculus";
        C0LX.A0E(str, "ServerTextToSpeech", "using following domain:%s");
        C133213r c133213r = new C133213r();
        c133213r.A01(uri.toString());
        C04330bD c04330bD = this.A04;
        String A02 = AnonymousClass002.A02("OAuth ", (c04330bD == null || (A00 = c04330bD.A00()) == null) ? null : A00.mAuthToken);
        C11650vb c11650vb = c133213r.A02;
        C11650vb.A01("Authorization", A02);
        c11650vb.A03("Authorization", A02);
        C11650vb c11650vb2 = c133213r.A02;
        C11650vb.A01("GraphDomain", str);
        c11650vb2.A03("GraphDomain", str);
        C14N c14n = new C14N(A01, c133213r.A00(), false);
        this.A02 = c14n;
        c14n.A02(new C11I() { // from class: X.0vF
            @Override // X.C11I
            public final void onFailure(C14N c14n2, IOException iOException) {
                C02940Rv.A07(iOException, 1);
                C0LX.A0M("ServerTextToSpeech", "Network error during TTS request", iOException);
                interfaceC11600vR.A4R(iOException);
            }

            @Override // X.C11I
            public final void onResponse(C14N c14n2, C14Y c14y) {
                byte[] bArr;
                Integer A08;
                if (c14y != null) {
                    try {
                        int i = c14y.A02;
                        if (i < 200 || i >= 300) {
                            throw AnonymousClass000.A09(C0SA.A0Q("Unexpected response code %d", Arrays.copyOf(C0S9.A1X(i), 1)));
                        }
                        String A002 = c14y.A06.A00("Content-Type");
                        if (A002 != null) {
                            Matcher matcher = C11500vE.A07.matcher(A002);
                            if (!matcher.find()) {
                                throw AnonymousClass000.A09(C0SA.A0Q("Unable to parse sampling rate from: %s", Arrays.copyOf(new Object[]{A002}, 1)));
                            }
                            String group = matcher.group(1);
                            int intValue = (group == null || (A08 = C00A.A08(group)) == null) ? 0 : A08.intValue();
                            C11500vE c11500vE = this;
                            boolean z = c11500vE.A06;
                            if (z) {
                                InterfaceC11600vR interfaceC11600vR2 = interfaceC11600vR;
                                C11550vL c11550vL = c11500vE.A00;
                                if (c11550vL != null) {
                                    c11550vL.A08 = true;
                                    c11550vL.A05.interrupt();
                                }
                                C11550vL c11550vL2 = new C11550vL(new AudioAttributes.Builder().setContentType(1).setUsage(11).setFlags(64).build(), c11500vE.A03, new C11640vX(interfaceC11600vR2), intValue);
                                c11500vE.A00 = c11550vL2;
                                c11550vL2.A00 = true;
                                c11550vL2.A05.start();
                            }
                            InterfaceC11600vR interfaceC11600vR3 = interfaceC11600vR;
                            interfaceC11600vR3.A4p();
                            InputStream A3Z = c14y.A0B.A02().A3Z();
                            byte[] bArr2 = new byte[512];
                            while (true) {
                                int read = A3Z.read(bArr2);
                                if (read == -1) {
                                    if (!z) {
                                        interfaceC11600vR3.A4O(false);
                                        return;
                                    }
                                    C11550vL c11550vL3 = c11500vE.A00;
                                    if (c11550vL3 != null) {
                                        C11630vV c11630vV = new C11630vV();
                                        c11630vV.A02 = true;
                                        c11550vL3.A06.add(c11630vV);
                                        return;
                                    }
                                    return;
                                }
                                if (z) {
                                    C11550vL c11550vL4 = c11500vE.A00;
                                    if (c11550vL4 == null) {
                                        return;
                                    }
                                    if (c11550vL4.A08) {
                                        continue;
                                    } else {
                                        if (!c11550vL4.A00) {
                                            throw AnonymousClass000.A0A("You must call 'start' first");
                                        }
                                        int addAndGet = c11550vL4.A07.addAndGet(read);
                                        if (addAndGet > 3145728) {
                                            C0LX.A0G("AudioTrackPlayer", AnonymousClass002.A01("Pending audio buffer too big at ", addAndGet));
                                            IllegalStateException A0A = AnonymousClass000.A0A("Pending audio buffer too big");
                                            c11550vL4.A08 = true;
                                            c11550vL4.A05.interrupt();
                                            C0LX.A0N("AudioTrackPlayer", "Error while playing TTS", A0A);
                                            c11550vL4.A03.post(new RunnableC11570vO(c11550vL4, A0A));
                                        } else {
                                            C11630vV c11630vV2 = new C11630vV();
                                            c11630vV2.A01 = true;
                                            synchronized (C11610vS.class) {
                                                try {
                                                    Iterator it = C11610vS.A00.iterator();
                                                    while (true) {
                                                        if (!it.hasNext()) {
                                                            bArr = new byte[Math.max(4096, read)];
                                                            break;
                                                        }
                                                        bArr = (byte[]) it.next();
                                                        if (bArr.length >= read) {
                                                            it.remove();
                                                            break;
                                                        }
                                                    }
                                                } catch (Throwable th) {
                                                    throw th;
                                                }
                                            }
                                            c11630vV2.A03 = bArr;
                                            c11630vV2.A00 = read;
                                            System.arraycopy(bArr2, 0, bArr, 0, read);
                                            c11550vL4.A06.add(c11630vV2);
                                        }
                                    }
                                }
                                byte[] copyOf = Arrays.copyOf(bArr2, read);
                                C02940Rv.A03(copyOf);
                                interfaceC11600vR3.A4E(copyOf);
                            }
                        }
                    } catch (Exception e) {
                        C0LX.A0M("ServerTextToSpeech", "Error during TTS: ", e);
                        interfaceC11600vR.A4R(e);
                    }
                }
            }
        });
    }

    public final void A00() {
        C11550vL c11550vL = this.A00;
        if (c11550vL != null) {
            c11550vL.A08 = true;
            c11550vL.A05.interrupt();
        }
        this.A00 = null;
        C14N c14n = this.A02;
        if (c14n != null) {
            c14n.A01();
        }
        this.A02 = null;
    }

    public final void A02(InterfaceC11600vR interfaceC11600vR, String str) {
        Object obj;
        String str2;
        ViewerContext A00;
        C02940Rv.A07(str, 0);
        Uri.Builder appendQueryParameter = C0RL.A00("https://shortwave.facebook.com/v2/speak").buildUpon().appendQueryParameter("text", str).appendQueryParameter("format", "pcm16").appendQueryParameter("source", "Wearable");
        String str3 = this.A05;
        if (str3 == null) {
            C04330bD c04330bD = this.A04;
            String str4 = (c04330bD == null || (A00 = c04330bD.A00()) == null) ? null : A00.mUserId;
            if (str4 == null) {
                str2 = "No user token. Default voice will be used.";
            } else {
                String locale = Locale.getDefault().toString();
                C02940Rv.A03(locale);
                Iterator it = C04290b8.A00(str4, locale).iterator();
                while (true) {
                    if (!it.hasNext()) {
                        obj = null;
                        break;
                    } else {
                        obj = it.next();
                        if (((C0WW) obj).A04) {
                            break;
                        }
                    }
                }
                C0WW c0ww = (C0WW) obj;
                if (c0ww != null) {
                    str3 = c0ww.A00;
                } else {
                    str2 = "Could not get user's default persona.";
                }
            }
            C0LX.A0J("ServerTextToSpeech", str2);
            str3 = "facebook-nicole";
        }
        Uri build = appendQueryParameter.appendQueryParameter("id", str3).build();
        C02940Rv.A03(build);
        A01(build, interfaceC11600vR);
    }

    public C11500vE(Handler handler, C04330bD c04330bD, String str, boolean z) {
        this.A04 = c04330bD;
        this.A03 = handler;
        this.A06 = z;
        this.A05 = str;
    }
}

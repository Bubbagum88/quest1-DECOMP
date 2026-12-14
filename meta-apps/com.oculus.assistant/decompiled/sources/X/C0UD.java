package X;

import com.facebook.assistant.sdk.thrift.ReadinessStatusMessage;
import com.facebook.assistant.sdk.thrift.ResourceAlreadyDownloadedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadFinishedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadProgressMessage;

/* renamed from: X.0UD, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0UD {
    public static void A00(C05540eP c05540eP, C07260jb c07260jb, Object obj) {
        if (obj instanceof C0TU) {
            c05540eP.A04.A00(c07260jb);
        }
    }

    public final void A01(C0TW c0tw) {
        C07260jb c07260jb;
        C05930fM c05930fM;
        Class cls;
        if (this instanceof C05520eJ) {
            C05520eJ c05520eJ = (C05520eJ) this;
            C07260jb c07260jb2 = c05520eJ.A02;
            boolean z = c0tw instanceof C0UC;
            if (z) {
                c05520eJ.A00.A01(c07260jb2, ResourceAlreadyDownloadedMessage.class);
            } else if (c0tw instanceof C0TU) {
                c05520eJ.A00.A00(c07260jb2);
            }
            C07260jb c07260jb3 = c05520eJ.A04;
            if (z) {
                c05520eJ.A00.A01(c07260jb3, ResourceDownloadProgressMessage.class);
            } else if (c0tw instanceof C0TU) {
                c05520eJ.A00.A00(c07260jb3);
            }
            C07260jb c07260jb4 = c05520eJ.A03;
            if (z) {
                c05520eJ.A00.A01(c07260jb4, ResourceDownloadFinishedMessage.class);
            } else if (c0tw instanceof C0TU) {
                c05520eJ.A00.A00(c07260jb4);
            }
            c07260jb = c05520eJ.A01;
            if (!z) {
                if (c0tw instanceof C0TU) {
                    c05520eJ.A00.A00(c07260jb);
                    return;
                }
                return;
            }
            c05930fM = c05520eJ.A00;
            cls = ReadinessStatusMessage.class;
        } else {
            C05540eP c05540eP = (C05540eP) this;
            C07260jb c07260jb5 = c05540eP.A05;
            boolean z2 = c0tw instanceof C0UC;
            if (z2) {
                c05540eP.A04.A01(c07260jb5, C06490gj.class);
            } else {
                A00(c05540eP, c07260jb5, c0tw);
            }
            C07260jb c07260jb6 = c05540eP.A06;
            if (z2) {
                c05540eP.A04.A01(c07260jb6, C0hC.class);
            } else {
                A00(c05540eP, c07260jb6, c0tw);
            }
            C07260jb c07260jb7 = c05540eP.A07;
            if (z2) {
                c05540eP.A04.A01(c07260jb7, C0g6.class);
            } else {
                A00(c05540eP, c07260jb7, c0tw);
            }
            C07260jb c07260jb8 = c05540eP.A09;
            if (z2) {
                c05540eP.A04.A01(c07260jb8, C06500gk.class);
            } else {
                A00(c05540eP, c07260jb8, c0tw);
            }
            C07260jb c07260jb9 = c05540eP.A08;
            if (z2) {
                c05540eP.A04.A01(c07260jb9, C08540mf.class);
            } else {
                A00(c05540eP, c07260jb9, c0tw);
            }
            c07260jb = c05540eP.A0A;
            if (!z2) {
                A00(c05540eP, c07260jb, c0tw);
                return;
            } else {
                c05930fM = c05540eP.A04;
                cls = C08570mi.class;
            }
        }
        c05930fM.A01(c07260jb, cls);
    }
}

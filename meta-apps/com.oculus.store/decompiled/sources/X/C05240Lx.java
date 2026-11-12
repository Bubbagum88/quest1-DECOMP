package X;

import android.os.SystemClock;
import java.io.IOException;
import java.net.DatagramPacket;
import java.net.DatagramSocket;
import java.net.InetAddress;
import java.net.SocketTimeoutException;
import java.util.Arrays;

/* renamed from: X.0Lx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05240Lx implements InterfaceC04790Ke {
    @Override // X.InterfaceC04790Ke
    public final void A2S() {
    }

    @Override // X.InterfaceC04790Ke
    public final void ACC() throws IOException {
        synchronized (C0KU.A02) {
            Object obj = C0KU.A03;
            synchronized (obj) {
                try {
                    if (!C0KU.A01) {
                        DatagramSocket datagramSocket = new DatagramSocket();
                        try {
                            synchronized (obj) {
                                try {
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                            datagramSocket.setSoTimeout(1000);
                            synchronized (obj) {
                                try {
                                } catch (Throwable th2) {
                                    throw th2;
                                }
                            }
                            InetAddress[] allByName = InetAddress.getAllByName("time.android.com");
                            int length = allByName.length;
                            SocketTimeoutException socketTimeoutException = null;
                            int i = 0;
                            int i2 = 0;
                            while (i < length) {
                                byte[] bArr = new byte[48];
                                DatagramPacket datagramPacket = new DatagramPacket(bArr, 48, allByName[i], 123);
                                bArr[0] = 27;
                                long jCurrentTimeMillis = System.currentTimeMillis();
                                long jElapsedRealtime = SystemClock.elapsedRealtime();
                                if (jCurrentTimeMillis == 0) {
                                    Arrays.fill(bArr, 40, 48, (byte) 0);
                                } else {
                                    long j = jCurrentTimeMillis / 1000;
                                    long j2 = jCurrentTimeMillis - (j * 1000);
                                    long j3 = j + 2208988800L;
                                    AnonymousClass000.A16(j3, bArr, 24, 40);
                                    AnonymousClass000.A16(j3, bArr, 16, 41);
                                    AnonymousClass000.A16(j3, bArr, 8, 42);
                                    bArr[43] = (byte) j3;
                                    long j4 = (j2 * 4294967296L) / 1000;
                                    AnonymousClass000.A16(j4, bArr, 24, 44);
                                    AnonymousClass000.A16(j4, bArr, 16, 45);
                                    AnonymousClass000.A16(j4, bArr, 8, 46);
                                    bArr[47] = (byte) (Math.random() * 255.0d);
                                }
                                datagramSocket.send(datagramPacket);
                                try {
                                    datagramSocket.receive(new DatagramPacket(bArr, 48));
                                    long jElapsedRealtime2 = SystemClock.elapsedRealtime();
                                    long j5 = jCurrentTimeMillis + (jElapsedRealtime2 - jElapsedRealtime);
                                    byte b = bArr[0];
                                    byte b2 = (byte) ((b >> 6) & 3);
                                    byte b3 = (byte) (b & 7);
                                    int i3 = bArr[1] & 255;
                                    long jA00 = C0KU.A00(bArr, 24);
                                    long jA002 = C0KU.A00(bArr, 32);
                                    long jA003 = C0KU.A00(bArr, 40);
                                    if (b2 == 3) {
                                        throw AnonymousClass000.A0T("SNTP: Unsynchronized server");
                                    }
                                    if (b3 != 4 && b3 != 5) {
                                        throw AnonymousClass000.A0T(AbstractC10410d4.A0C("SNTP: Untrusted mode: ", b3));
                                    }
                                    if (i3 == 0 || i3 > 15) {
                                        throw AnonymousClass000.A0T(AbstractC10410d4.A0C("SNTP: Untrusted stratum: ", i3));
                                    }
                                    if (jA003 == 0) {
                                        throw AnonymousClass000.A0T("SNTP: Zero transmitTime");
                                    }
                                    long j6 = (j5 + (((jA002 - jA00) + (jA003 - j5)) / 2)) - jElapsedRealtime2;
                                    datagramSocket.close();
                                    synchronized (obj) {
                                        try {
                                            SystemClock.elapsedRealtime();
                                            C0KU.A00 = j6;
                                            C0KU.A01 = true;
                                        } finally {
                                        }
                                    }
                                } catch (SocketTimeoutException e) {
                                    if (socketTimeoutException == null) {
                                        socketTimeoutException = e;
                                    } else {
                                        Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(socketTimeoutException, e);
                                    }
                                    int i4 = i2 + 1;
                                    if (i2 >= 10) {
                                        break;
                                    }
                                    i++;
                                    i2 = i4;
                                }
                            }
                            socketTimeoutException.getClass();
                        } catch (Throwable th3) {
                            try {
                                datagramSocket.close();
                                throw th3;
                            } catch (Throwable th4) {
                                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th3, th4);
                                throw th3;
                            }
                        }
                    }
                } finally {
                }
            }
        }
    }
}

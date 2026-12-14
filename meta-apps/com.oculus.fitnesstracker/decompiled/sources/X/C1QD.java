package X;

import android.bluetooth.BluetoothDevice;
import android.bluetooth.BluetoothGatt;
import android.bluetooth.BluetoothGattCallback;
import android.bluetooth.BluetoothGattCharacteristic;
import android.bluetooth.BluetoothGattDescriptor;
import android.bluetooth.BluetoothGattService;
import com.facebook.redex.IDxFunctionShape7S0000000_1;
import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothManager;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.stream.Collectors;

/* renamed from: X.1QD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1QD {
    public static C1QD A07;
    public static final C1YU A08 = new Object() { // from class: X.1YU
    };
    public C1R5 A00;
    public C1Qu A01;
    public C16751Qb A02;
    public C1SD A03 = C1SD.IDLE;
    public final C1QB A04;
    public final C16881Rq A05;
    public final C1QF A06;

    public static final synchronized C1QD A00() {
        C1QD c1qd;
        synchronized (C1QD.class) {
            synchronized (A08) {
                c1qd = A07;
                if (c1qd == null) {
                    throw AnonymousClass001.A0I("BLEManager is not initialized");
                }
            }
        }
        return c1qd;
    }

    public static final void A01(BluetoothDevice bluetoothDevice, C1QD c1qd) {
        C1QF c1qf = c1qd.A06;
        String address = bluetoothDevice.getAddress();
        C0U5.A01(address);
        if (!c1qf.A01().contains(address)) {
            bluetoothDevice.getAddress();
            return;
        }
        C1Qu c1Qu = c1qd.A01;
        if (c1Qu != null) {
            c1Qu.A00();
        }
        c1qd.A01 = null;
        c1qd.A03 = C1SD.CONNECTING;
        final C1Qu c1Qu2 = new C1Qu(bluetoothDevice, c1qd.A05);
        final C1T2 c1t2 = new C1T2(bluetoothDevice, c1Qu2, c1qd);
        c1qd.A01 = c1Qu2;
        synchronized (c1Qu2) {
            c1Qu2.A01 = c1t2;
            if (c1Qu2.A00 != null) {
                C0H2.A01("BLEConnection", "Already connected");
            } else {
                BluetoothDevice bluetoothDevice2 = c1Qu2.A03;
                c1Qu2.A00 = bluetoothDevice2.connectGatt(c1Qu2.A04.A01, true, new BluetoothGattCallback() { // from class: X.1QG
                    @Override // android.bluetooth.BluetoothGattCallback
                    public final void onCharacteristicChanged(BluetoothGatt bluetoothGatt, BluetoothGattCharacteristic bluetoothGattCharacteristic) {
                        C0U5.A04(bluetoothGatt, 0);
                        C0U5.A04(bluetoothGattCharacteristic, 1);
                        C1Qu c1Qu3 = C1Qu.this;
                        C1T2 c1t22 = c1t2;
                        synchronized (c1Qu3) {
                            if (c1Qu3.A02) {
                                bluetoothGatt.close();
                            } else if (C1QF.A01.equals(bluetoothGattCharacteristic.getUuid())) {
                                Integer intValue = bluetoothGattCharacteristic.getIntValue((bluetoothGattCharacteristic.getProperties() & 1) != 0 ? 18 : 17, 1);
                                C0U5.A01(intValue);
                                c1t22.A02.A05.A02.onHeartBpm(C1WQ.A00(c1t22.A00), intValue.intValue());
                            }
                        }
                    }

                    @Override // android.bluetooth.BluetoothGattCallback
                    public final void onConnectionStateChange(BluetoothGatt bluetoothGatt, int i, int i2) {
                        C0U5.A04(bluetoothGatt, 0);
                        C1Qu c1Qu3 = C1Qu.this;
                        synchronized (c1Qu3) {
                            if (c1Qu3.A02) {
                                bluetoothGatt.close();
                            } else if (i != 0 || i2 == 0) {
                                c1Qu3.A00();
                            } else {
                                bluetoothGatt.discoverServices();
                            }
                        }
                    }

                    @Override // android.bluetooth.BluetoothGattCallback
                    public final void onDescriptorWrite(BluetoothGatt bluetoothGatt, BluetoothGattDescriptor bluetoothGattDescriptor, int i) {
                        C0U5.A04(bluetoothGatt, 0);
                        C1Qu c1Qu3 = C1Qu.this;
                        synchronized (c1Qu3) {
                            if (c1Qu3.A02) {
                                bluetoothGatt.close();
                            } else if (i != 0) {
                                c1Qu3.A00();
                            }
                        }
                    }

                    @Override // android.bluetooth.BluetoothGattCallback
                    public final void onServicesDiscovered(BluetoothGatt bluetoothGatt, int i) {
                        BluetoothGattService service;
                        BluetoothGattCharacteristic characteristic;
                        BluetoothGattDescriptor descriptor;
                        C0U5.A04(bluetoothGatt, 0);
                        C1Qu c1Qu3 = C1Qu.this;
                        C1T2 c1t22 = c1t2;
                        synchronized (c1Qu3) {
                            if (c1Qu3.A02) {
                                bluetoothGatt.close();
                            } else if (i != 0 || (service = bluetoothGatt.getService(C1QF.A03)) == null || (characteristic = service.getCharacteristic(C1QF.A01)) == null || (descriptor = characteristic.getDescriptor(C1QF.A02)) == null) {
                                c1Qu3.A00();
                            } else {
                                bluetoothGatt.setCharacteristicNotification(characteristic, true);
                                descriptor.setValue(BluetoothGattDescriptor.ENABLE_NOTIFICATION_VALUE);
                                bluetoothGatt.writeDescriptor(descriptor);
                                c1Qu3.A00 = bluetoothGatt;
                                final C1QD c1qd2 = c1t22.A02;
                                C0Hb c0Hb = c1qd2.A05.A00;
                                final C1Qu c1Qu4 = c1t22.A01;
                                final BluetoothDevice bluetoothDevice3 = c1t22.A00;
                                c0Hb.execute(new Runnable() { // from class: X.1QC
                                    public static final String __redex_internal_original_name = "BLEManager$connectSync$callback$1$onConnected$1";

                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        C1QD c1qd3 = c1qd2;
                                        if (C0U5.A09(c1qd3.A01, c1Qu4)) {
                                            c1qd3.A03 = C1SD.CONNECTED;
                                            FitnessBluetoothManager.AnonymousClass2 anonymousClass2 = c1qd3.A05.A02;
                                            BluetoothDevice bluetoothDevice4 = bluetoothDevice3;
                                            anonymousClass2.onDeviceConnected(C1WQ.A00(bluetoothDevice4));
                                            C1QB c1qb = c1qd3.A04;
                                            C1TJ c1tj = C1TJ.HEART_RATE_MONITOR;
                                            synchronized (c1qb) {
                                                List A00 = c1qb.A00();
                                                C0U5.A04(A00, 0);
                                                ArrayList arrayList = new ArrayList(A00);
                                                Iterator it = arrayList.iterator();
                                                while (true) {
                                                    if (!it.hasNext()) {
                                                        String address2 = bluetoothDevice4.getAddress();
                                                        C0U5.A01(address2);
                                                        String name = bluetoothDevice4.getName();
                                                        C0U5.A01(name);
                                                        arrayList.add(0, new C1S1(c1tj, address2, name, System.currentTimeMillis(), true, true));
                                                        break;
                                                    }
                                                    C1S1 c1s1 = (C1S1) it.next();
                                                    if (C0U5.A09(c1s1.A03, bluetoothDevice4.getAddress())) {
                                                        c1s1.A00 = System.currentTimeMillis();
                                                        arrayList.remove(c1s1);
                                                        arrayList.add(0, c1s1);
                                                        break;
                                                    }
                                                }
                                                if (arrayList.size() > 10) {
                                                    if (arrayList.isEmpty()) {
                                                        throw new NoSuchElementException("List is empty.");
                                                    }
                                                    arrayList.remove(C06920gn.A0B(arrayList));
                                                }
                                                String A002 = C1Om.A00(arrayList);
                                                C15I c15i = c1qb.A00;
                                                C15I.A00(c15i);
                                                C15H c15h = new C15H(c15i);
                                                C15H.A01(c15h);
                                                c15h.A00.put("previously_connected_devices", A002);
                                                c15h.A04();
                                            }
                                        }
                                    }
                                });
                            }
                        }
                    }
                });
                bluetoothDevice2.getAddress();
            }
        }
    }

    public static final void A02(C1QD c1qd) {
        BluetoothDevice bluetoothDevice;
        C1Qu c1Qu = c1qd.A01;
        if (c1Qu != null) {
            c1Qu.A00();
            FitnessBluetoothManager.AnonymousClass2 anonymousClass2 = c1qd.A05.A02;
            synchronized (c1Qu) {
                bluetoothDevice = c1Qu.A03;
            }
            anonymousClass2.onDeviceDisconnected(C1WQ.A00(bluetoothDevice));
        }
        c1qd.A01 = null;
    }

    public static final void A03(C1QD c1qd) {
        C16751Qb c16751Qb = c1qd.A02;
        if (c16751Qb != null) {
            c16751Qb.A00();
            c1qd.A02 = null;
        }
        if (c1qd.A03 == C1SD.SCANNING) {
            c1qd.A03 = C1SD.IDLE;
        }
    }

    public static final synchronized boolean A05() {
        boolean A1T;
        synchronized (C1QD.class) {
            synchronized (A08) {
                A1T = AnonymousClass000.A1T(A07);
            }
        }
        return A1T;
    }

    public final C1WQ A06() {
        BluetoothDevice bluetoothDevice;
        C1Qu c1Qu = this.A01;
        if (c1Qu == null) {
            return null;
        }
        synchronized (c1Qu) {
            bluetoothDevice = c1Qu.A03;
        }
        return C1WQ.A00(bluetoothDevice);
    }

    public final List A07() {
        boolean z;
        List<C1S1> A00 = this.A04.A00();
        C1WQ A06 = A06();
        for (C1S1 c1s1 : A00) {
            if (A06 != null) {
                z = true;
                if (C0U5.A09(c1s1.A03, A06.A00)) {
                    c1s1.A01 = z;
                }
            }
            z = false;
            c1s1.A01 = z;
        }
        return A00;
    }

    public final boolean A08() {
        List A00;
        String str;
        BluetoothDevice bluetoothDevice;
        C1QB c1qb = this.A04;
        synchronized (c1qb) {
            A00 = c1qb.A00();
            String A002 = C1Om.A00(A00);
            C15I c15i = c1qb.A00;
            C15I.A00(c15i);
            C15H c15h = new C15H(c15i);
            C15H.A01(c15h);
            c15h.A00.put("previously_connected_devices", A002);
            c15h.A04();
        }
        Set set = (Set) A00.stream().map(new IDxFunctionShape7S0000000_1(1)).collect(Collectors.toSet());
        C1Qu c1Qu = this.A01;
        if (c1Qu != null) {
            synchronized (c1Qu) {
                bluetoothDevice = c1Qu.A03;
            }
            str = bluetoothDevice.getAddress();
        } else {
            str = null;
        }
        return set.contains(str);
    }

    public C1QD(C16881Rq c16881Rq) {
        this.A05 = c16881Rq;
        C1QF c1qf = new C1QF(c16881Rq);
        this.A06 = c1qf;
        this.A04 = new C1QB(c16881Rq, c1qf);
    }

    public static final void A04(C1QD c1qd, boolean z) {
        A03(c1qd);
        A02(c1qd);
        if (z) {
            c1qd.A05.A00.submit(new C1QI(c1qd));
        }
        c1qd.A03 = C1SD.IDLE;
    }
}

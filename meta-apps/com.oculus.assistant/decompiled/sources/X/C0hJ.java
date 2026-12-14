package X;

import android.os.Trace;

/* renamed from: X.0hJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0hJ {
    static {
        Trace.beginSection("StellaFury");
        try {
            C0LX.A0F("StellaFury", "Initializing Fury...");
            C06660hI c06660hI = new C06660hI();
            C02190Lf.A01(c06660hI);
            final InterfaceC02260Mg[] interfaceC02260MgArr = {c06660hI};
            InterfaceC02260Mg interfaceC02260Mg = new InterfaceC02260Mg(interfaceC02260MgArr) { // from class: X.0M8
                public final InterfaceC02260Mg[] A00;

                @Override // X.InterfaceC02260Mg
                public final EnumC02250Mf A3C() {
                    EnumC02250Mf enumC02250Mf = EnumC02250Mf.NONE;
                    int length = this.A00.length;
                    for (int i = 0; i < length; i++) {
                        switch (r3[i].A3C()) {
                            case FINE:
                                return EnumC02250Mf.FINE;
                            case COARSE:
                                enumC02250Mf = EnumC02250Mf.COARSE;
                                break;
                        }
                    }
                    return enumC02250Mf;
                }

                {
                    this.A00 = interfaceC02260MgArr;
                }
            };
            if (C0Mh.A00 == null) {
                C0Mh.A00 = interfaceC02260Mg;
            } else {
                final InterfaceC02260Mg[] interfaceC02260MgArr2 = {C0Mh.A00, interfaceC02260Mg};
                C0Mh.A00 = new InterfaceC02260Mg(interfaceC02260MgArr2) { // from class: X.0M8
                    public final InterfaceC02260Mg[] A00;

                    @Override // X.InterfaceC02260Mg
                    public final EnumC02250Mf A3C() {
                        EnumC02250Mf enumC02250Mf = EnumC02250Mf.NONE;
                        int length = this.A00.length;
                        for (int i = 0; i < length; i++) {
                            switch (r3[i].A3C()) {
                                case FINE:
                                    return EnumC02250Mf.FINE;
                                case COARSE:
                                    enumC02250Mf = EnumC02250Mf.COARSE;
                                    break;
                            }
                        }
                        return enumC02250Mf;
                    }

                    {
                        this.A00 = interfaceC02260MgArr2;
                    }
                };
            }
            final C0MC[] c0mcArr = {c06660hI};
            C0MC c0mc = new C0MC(c0mcArr) { // from class: X.06H
                public final C0MC[] A00;

                @Override // X.InterfaceC02260Mg
                public final EnumC02250Mf A3C() {
                    EnumC02250Mf enumC02250Mf = EnumC02250Mf.NONE;
                    int length = this.A00.length;
                    for (int i = 0; i < length; i++) {
                        switch (r3[i].A3C()) {
                            case FINE:
                                return EnumC02250Mf.FINE;
                            case COARSE:
                                enumC02250Mf = EnumC02250Mf.COARSE;
                                break;
                        }
                    }
                    return enumC02250Mf;
                }

                @Override // X.C0MC
                public final void A43(C0MT c0mt) {
                    C0MC[] c0mcArr2 = this.A00;
                    int length = c0mcArr2.length;
                    for (int i = 0; i < length; i++) {
                        if (c0mcArr2[i].A3C() != EnumC02250Mf.NONE) {
                            c0mcArr2[i].A43(c0mt);
                        }
                    }
                }

                @Override // X.C0MC
                public final void A4L(C0MT c0mt) {
                    C0MC[] c0mcArr2 = this.A00;
                    int length = c0mcArr2.length;
                    for (int i = 0; i < length; i++) {
                        if (c0mcArr2[i].A3C() != EnumC02250Mf.NONE) {
                            c0mcArr2[i].A4L(c0mt);
                        }
                    }
                }

                {
                    this.A00 = c0mcArr;
                }
            };
            if (C0MA.A02 == null) {
                C0MA.A02 = c0mc;
            } else {
                final C0MC[] c0mcArr2 = {C0MA.A02, c0mc};
                C0MA.A02 = new C0MC(c0mcArr2) { // from class: X.06H
                    public final C0MC[] A00;

                    @Override // X.InterfaceC02260Mg
                    public final EnumC02250Mf A3C() {
                        EnumC02250Mf enumC02250Mf = EnumC02250Mf.NONE;
                        int length = this.A00.length;
                        for (int i = 0; i < length; i++) {
                            switch (r3[i].A3C()) {
                                case FINE:
                                    return EnumC02250Mf.FINE;
                                case COARSE:
                                    enumC02250Mf = EnumC02250Mf.COARSE;
                                    break;
                            }
                        }
                        return enumC02250Mf;
                    }

                    @Override // X.C0MC
                    public final void A43(C0MT c0mt) {
                        C0MC[] c0mcArr22 = this.A00;
                        int length = c0mcArr22.length;
                        for (int i = 0; i < length; i++) {
                            if (c0mcArr22[i].A3C() != EnumC02250Mf.NONE) {
                                c0mcArr22[i].A43(c0mt);
                            }
                        }
                    }

                    @Override // X.C0MC
                    public final void A4L(C0MT c0mt) {
                        C0MC[] c0mcArr22 = this.A00;
                        int length = c0mcArr22.length;
                        for (int i = 0; i < length; i++) {
                            if (c0mcArr22[i].A3C() != EnumC02250Mf.NONE) {
                                c0mcArr22[i].A4L(c0mt);
                            }
                        }
                    }

                    {
                        this.A00 = c0mcArr2;
                    }
                };
            }
        } finally {
            Trace.endSection();
        }
    }
}

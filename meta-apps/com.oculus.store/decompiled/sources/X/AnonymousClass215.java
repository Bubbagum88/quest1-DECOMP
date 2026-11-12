package X;

import X.AnonymousClass215;
import android.os.SystemClock;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;
import java.util.List;

/* renamed from: X.215, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass215<T extends AnonymousClass215<T>> {
    public static int A04;
    public int A00;
    public int A01;
    public long A02;
    public C20R A03;

    public AnonymousClass215(int i, int i2) {
        A04++;
        long jUptimeMillis = SystemClock.uptimeMillis();
        this.A00 = i;
        this.A01 = i2;
        this.A02 = jUptimeMillis;
    }

    public static int A00(AnonymousClass215 anonymousClass215) {
        return anonymousClass215.A01;
    }

    public int A04() {
        return 2;
    }

    /* JADX WARN: Removed duplicated region for block: B:105:0x02e9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.react.bridge.WritableMap A05() {
        /*
            Method dump skipped, instructions count: 826
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass215.A05():com.facebook.react.bridge.WritableMap");
    }

    public String A06() {
        if (this instanceof C421020b) {
            return "topShouldStartLoadWithRequest";
        }
        if (this instanceof C421120c) {
            return "topRenderProcessGone";
        }
        if (this instanceof C421220d) {
            return "topOpenWindow";
        }
        if (this instanceof C421920k) {
            return "topMessage";
        }
        if (this instanceof C421320e) {
            return "topLoadingStart";
        }
        if (this instanceof C421420f) {
            return "topLoadingProgress";
        }
        if (this instanceof C421520g) {
            return "topLoadingFinish";
        }
        if (this instanceof C421620h) {
            return "topLoadingError";
        }
        if (this instanceof C421720i) {
            return "topHttpError";
        }
        if (this instanceof C421820j) {
            return "topCustomMenuSelection";
        }
        if (this instanceof C2Ns) {
            return "topClick";
        }
        if (this instanceof C2K5) {
            return "topSubmitEditing";
        }
        if (this instanceof AnonymousClass107) {
            return "topSelectionChange";
        }
        if (this instanceof C427923l) {
            return "topKeyPress";
        }
        if (this instanceof C2K6) {
            return "topEndEditing";
        }
        if (this instanceof C20S) {
            return "topChange";
        }
        if (this instanceof C20T) {
            return "topContentSizeChange";
        }
        if (this instanceof C20U) {
            return "topChange";
        }
        if (this instanceof C47042Nr) {
            return "topRefresh";
        }
        if (this instanceof C24Z) {
            return "topShow";
        }
        if (this instanceof C24Y) {
            return "topRequestClose";
        }
        if (this instanceof AnonymousClass217) {
            Integer num = ((AnonymousClass217) this).A03;
            AbstractC16150o7.A03(num);
            C12060fs.A0L(num);
            switch (num.intValue()) {
                case 1:
                    return "topTouchEnd";
                case 2:
                    return "topTouchMove";
                case 3:
                    return "topTouchCancel";
                default:
                    return "topTouchStart";
            }
        }
        if (this instanceof C428023m) {
            return "topSafeAreaInsetsChange";
        }
        if (this instanceof C426822z) {
            String str = ((C426822z) this).A02;
            if (str != null) {
                return str;
            }
            C12060fs.A0a("_eventName");
            throw C008403u.createAndThrow();
        }
        if (this instanceof C23W) {
            return "topKeyUp";
        }
        if (this instanceof C23V) {
            return "topKeyDown";
        }
        if (this instanceof C2M6) {
            return "topFocus";
        }
        if (this instanceof C21840zu) {
            return "topContentSizeChange";
        }
        if (this instanceof C2M5) {
            return "topBlur";
        }
        if (this instanceof C47052Nt) {
            return "topAccessibilityAction";
        }
        if (this instanceof AnonymousClass219) {
            return "topLayout";
        }
        if (this instanceof C12020fn) {
            switch (((C12020fn) this).A01.intValue()) {
                case 0:
                    return "topDurationChange";
                case 1:
                    return "topEnd";
                case 2:
                    return "topPause";
                case 3:
                    return "topPlay";
                case 4:
                    return "topPositionChange";
                default:
                    return "topSeek";
            }
        }
        if (this instanceof C21860zx) {
            return "topCustomMenuItemSelected";
        }
        if (this instanceof C14500kn) {
            return "topContentPasted";
        }
        if (this instanceof C15510mn) {
            return "topLoadStart";
        }
        if (this instanceof C15520mo) {
            return "topLoadEnd";
        }
        if (this instanceof C15500mm) {
            return "topFileDisparity";
        }
        if (this instanceof C15530mp) {
            return "topError";
        }
        if (this instanceof C27U) {
            return "topReceivedInputEvent";
        }
        if (this instanceof AbstractC11860fW) {
            switch (((AbstractC11860fW) this).A00.intValue()) {
                case 0:
                    return "topClickBackwardButton";
                case 1:
                    return "topClickForwardButton";
                case 2:
                    return "topClickPlayPauseButton";
                case 3:
                    return "topClickProgressBar";
                default:
                    return "topClickVolumeButton";
            }
        }
        if (this instanceof C11760fJ) {
            switch (((C11760fJ) this).A01.intValue()) {
                case 0:
                    return "topFirstFrameRendered";
                case 1:
                    return "topVideoStateChanged";
                case 2:
                    return "topPlayerIDChanged";
                case 3:
                    return "topProgressChanged";
                case 4:
                    return "topVideoSizeChanged";
                case 5:
                    return "topSpatializerModelChanged";
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    return "topStereoConversionFailed";
                default:
                    return "topPlaybackFrameRateChanged";
            }
        }
        if (!(this instanceof C37311pQ)) {
            return "topDisplay";
        }
        switch (((C37311pQ) this).A01.intValue()) {
            case 0:
                return "topDragDrop";
            case 1:
                return "topDragEnter";
            case 2:
                return "topDragExit";
            case 3:
                return "topDragMove";
            case 4:
                return "topDragEnd";
            default:
                return "topDragStart";
        }
    }

    public boolean A07() {
        return true;
    }

    public boolean A08() {
        return false;
    }

    public short A09() {
        return (short) 0;
    }

    public void A0A() {
    }

    public void A0B(RCTModernEventEmitter rCTModernEventEmitter) {
        int iA00;
        String strA06;
        WritableMap writableMapA05;
        C12060fs.A0P(rCTModernEventEmitter, 0);
        int i = this.A00;
        if (i != -1) {
            rCTModernEventEmitter.receiveEvent(i, this.A01, A06(), A07(), A09(), A05(), A04());
            return;
        }
        if (this instanceof C421020b) {
            C421020b c421020b = (C421020b) this;
            iA00 = A00(c421020b);
            strA06 = "topShouldStartLoadWithRequest";
            writableMapA05 = c421020b.A00;
        } else if (this instanceof C421120c) {
            C421120c c421120c = (C421120c) this;
            iA00 = A00(c421120c);
            strA06 = c421120c.A06();
            writableMapA05 = c421120c.A00;
        } else if (this instanceof C421220d) {
            C421220d c421220d = (C421220d) this;
            iA00 = A00(c421220d);
            strA06 = c421220d.A06();
            writableMapA05 = c421220d.A00;
        } else if (this instanceof C421920k) {
            C421920k c421920k = (C421920k) this;
            iA00 = A00(c421920k);
            strA06 = "topMessage";
            writableMapA05 = c421920k.A00;
        } else if (this instanceof C421320e) {
            C421320e c421320e = (C421320e) this;
            iA00 = A00(c421320e);
            strA06 = c421320e.A06();
            writableMapA05 = c421320e.A00;
        } else if (this instanceof C421420f) {
            C421420f c421420f = (C421420f) this;
            iA00 = A00(c421420f);
            strA06 = c421420f.A06();
            writableMapA05 = c421420f.A00;
        } else if (this instanceof C421520g) {
            C421520g c421520g = (C421520g) this;
            iA00 = A00(c421520g);
            strA06 = c421520g.A06();
            writableMapA05 = c421520g.A00;
        } else if (this instanceof C421620h) {
            C421620h c421620h = (C421620h) this;
            iA00 = A00(c421620h);
            strA06 = c421620h.A06();
            writableMapA05 = c421620h.A00;
        } else if (this instanceof C421720i) {
            C421720i c421720i = (C421720i) this;
            iA00 = A00(c421720i);
            strA06 = c421720i.A06();
            writableMapA05 = c421720i.A00;
        } else if (this instanceof C421820j) {
            C421820j c421820j = (C421820j) this;
            iA00 = A00(c421820j);
            strA06 = c421820j.A06();
            writableMapA05 = c421820j.A00;
        } else {
            if (this instanceof C426822z) {
                C426822z c426822z = (C426822z) this;
                if (c426822z.A00 == null) {
                    ReactSoftExceptionLogger.A00("PointerEvent", AnonymousClass000.A0Y("Cannot dispatch a Pointer that has no MotionEvent; the PointerEvent has been recycled"));
                    return;
                }
                List<? extends WritableMap> listA02 = c426822z.A04;
                if (listA02 == null) {
                    listA02 = C426822z.A02(c426822z);
                    c426822z.A04 = listA02;
                    if (listA02 == null) {
                        return;
                    }
                }
                boolean z = listA02.size() > 1;
                for (WritableMap writableMapCopy : listA02) {
                    if (z) {
                        writableMapCopy = writableMapCopy.copy();
                    }
                    int i2 = ((AnonymousClass215) c426822z).A01;
                    String str = c426822z.A02;
                    if (str == null) {
                        C12060fs.A0a("_eventName");
                        throw C008403u.createAndThrow();
                    }
                    rCTModernEventEmitter.receiveEvent(i2, str, writableMapCopy);
                }
                return;
            }
            iA00 = A00(this);
            strA06 = A06();
            writableMapA05 = A05();
        }
        rCTModernEventEmitter.receiveEvent(iA00, strA06, writableMapA05);
    }

    public AnonymousClass215(int i) {
        A04++;
        long jUptimeMillis = SystemClock.uptimeMillis();
        this.A00 = -1;
        this.A01 = i;
        this.A02 = jUptimeMillis;
    }

    public AnonymousClass215() {
        A04++;
    }
}

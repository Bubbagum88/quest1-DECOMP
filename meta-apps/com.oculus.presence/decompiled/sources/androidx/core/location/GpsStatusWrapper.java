package androidx.core.location;

import X.AnonymousClass002;
import android.location.GpsSatellite;
import android.location.GpsStatus;
import androidx.core.util.Preconditions;
import com.facebook.common.stringformat.StringFormatUtil;
import java.util.Iterator;

/* loaded from: classes.dex */
public class GpsStatusWrapper extends GnssStatusCompat {
    public static final int BEIDOU_PRN_COUNT = 35;
    public static final int BEIDOU_PRN_OFFSET = 200;
    public static final int GLONASS_PRN_COUNT = 24;
    public static final int GLONASS_PRN_OFFSET = 64;
    public static final int GPS_PRN_COUNT = 32;
    public static final int GPS_PRN_OFFSET = 0;
    public static final int QZSS_SVID_MAX = 200;
    public static final int QZSS_SVID_MIN = 193;
    public static final int SBAS_PRN_MAX = 64;
    public static final int SBAS_PRN_MIN = 33;
    public static final int SBAS_PRN_OFFSET = -87;
    public Iterator mCachedIterator;
    public int mCachedIteratorPosition;
    public GpsSatellite mCachedSatellite;
    public int mCachedSatelliteCount;
    public final GpsStatus mWrapped;

    public static int getConstellationFromPrn(int i) {
        if (i <= 0) {
            return 0;
        }
        if (i <= 32) {
            return 1;
        }
        if (i <= 64) {
            return 2;
        }
        if (i <= 88) {
            return 3;
        }
        return i > 200 ? i > 235 ? 0 : 5 : i < 193 ? 0 : 4;
    }

    @Override // androidx.core.location.GnssStatusCompat
    public boolean hasBasebandCn0DbHz(int i) {
        return false;
    }

    @Override // androidx.core.location.GnssStatusCompat
    public boolean hasCarrierFrequencyHz(int i) {
        return false;
    }

    private GpsSatellite getSatellite(int i) {
        GpsSatellite gpsSatellite;
        synchronized (this.mWrapped) {
            if (i < this.mCachedIteratorPosition) {
                this.mCachedIterator = this.mWrapped.getSatellites().iterator();
                this.mCachedIteratorPosition = -1;
            }
            while (true) {
                int i2 = this.mCachedIteratorPosition;
                if (i2 >= i) {
                    break;
                }
                this.mCachedIteratorPosition = i2 + 1;
                if (!this.mCachedIterator.hasNext()) {
                    this.mCachedSatellite = null;
                    break;
                }
                this.mCachedSatellite = (GpsSatellite) this.mCachedIterator.next();
            }
            gpsSatellite = this.mCachedSatellite;
        }
        Preconditions.checkNotNull(gpsSatellite);
        return gpsSatellite;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof GpsStatusWrapper) {
            return this.mWrapped.equals(((GpsStatusWrapper) obj).mWrapped);
        }
        return false;
    }

    @Override // androidx.core.location.GnssStatusCompat
    public int getSatelliteCount() {
        int i;
        synchronized (this.mWrapped) {
            i = this.mCachedSatelliteCount;
            if (i == -1) {
                Iterator<GpsSatellite> it = this.mWrapped.getSatellites().iterator();
                while (it.hasNext()) {
                    it.next();
                    this.mCachedSatelliteCount++;
                }
                i = this.mCachedSatelliteCount + 1;
                this.mCachedSatelliteCount = i;
            }
        }
        return i;
    }

    public int hashCode() {
        return this.mWrapped.hashCode();
    }

    public GpsStatusWrapper(GpsStatus gpsStatus) {
        Preconditions.checkNotNull(gpsStatus);
        this.mWrapped = gpsStatus;
        this.mCachedSatelliteCount = -1;
        this.mCachedIterator = gpsStatus.getSatellites().iterator();
        this.mCachedIteratorPosition = -1;
        this.mCachedSatellite = null;
    }

    public static int getSvidFromPrn(int i) {
        int constellationFromPrn = getConstellationFromPrn(i);
        return constellationFromPrn != 2 ? constellationFromPrn != 3 ? constellationFromPrn == 5 ? i + StringFormatUtil.NEXT_SEG_RESULT_FINISHED : i : i - 64 : i + 87;
    }

    @Override // androidx.core.location.GnssStatusCompat
    public float getAzimuthDegrees(int i) {
        return getSatellite(i).getAzimuth();
    }

    @Override // androidx.core.location.GnssStatusCompat
    public float getBasebandCn0DbHz(int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // androidx.core.location.GnssStatusCompat
    public float getCarrierFrequencyHz(int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // androidx.core.location.GnssStatusCompat
    public float getCn0DbHz(int i) {
        return getSatellite(i).getSnr();
    }

    @Override // androidx.core.location.GnssStatusCompat
    public int getConstellationType(int i) {
        return getConstellationFromPrn(getSatellite(i).getPrn());
    }

    @Override // androidx.core.location.GnssStatusCompat
    public float getElevationDegrees(int i) {
        return getSatellite(i).getElevation();
    }

    @Override // androidx.core.location.GnssStatusCompat
    public int getSvid(int i) {
        return getSvidFromPrn(getSatellite(i).getPrn());
    }

    @Override // androidx.core.location.GnssStatusCompat
    public boolean hasAlmanacData(int i) {
        return getSatellite(i).hasAlmanac();
    }

    @Override // androidx.core.location.GnssStatusCompat
    public boolean hasEphemerisData(int i) {
        return getSatellite(i).hasEphemeris();
    }

    @Override // androidx.core.location.GnssStatusCompat
    public boolean usedInFix(int i) {
        return getSatellite(i).usedInFix();
    }
}

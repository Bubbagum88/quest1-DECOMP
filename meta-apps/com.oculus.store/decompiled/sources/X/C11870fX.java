package X;

import android.widget.SeekBar;

/* renamed from: X.0fX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11870fX {
    public boolean A00;
    public final InterfaceC06060Pe A01;
    public final /* synthetic */ C11820fR A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C11870fX(InterfaceC06060Pe interfaceC06060Pe, final InterfaceC06060Pe interfaceC06060Pe2, C11220eP c11220eP) {
        this.A02 = interfaceC06060Pe2;
        this.A01 = interfaceC06060Pe;
        c11220eP.A04.A01(interfaceC06060Pe, new C10100cR(interfaceC06060Pe2, 4, this));
        SeekBar seekBar = interfaceC06060Pe2.A08;
        seekBar.setThumb(null);
        seekBar.setMax(0);
        seekBar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: X.0fY
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public final void onProgressChanged(SeekBar seekBar2, int i, boolean z) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public final void onStartTrackingTouch(SeekBar seekBar2) {
                this.A00.A00 = true;
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public final void onStopTrackingTouch(SeekBar seekBar2) {
                this.A00.A00 = false;
                C11820fR c11820fR = interfaceC06060Pe2;
                C2O1<? super C11230eQ, C2RN> c2o1 = c11820fR.A03;
                if (c2o1 != null) {
                    SeekBar seekBar3 = c11820fR.A08;
                    c2o1.ABE(new C11230eQ(seekBar3.getProgress(), seekBar3.getMax()));
                }
            }
        });
    }
}

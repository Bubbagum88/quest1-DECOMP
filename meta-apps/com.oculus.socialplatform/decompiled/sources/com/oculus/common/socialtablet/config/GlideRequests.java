package com.oculus.common.socialtablet.config;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import androidx.annotation.CheckResult;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RawRes;
import java.io.File;
import java.net.URL;
import kotlin.C05510rc;
import kotlin.C05650rw;
import kotlin.C06250uk;
import kotlin.C0Ks;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.ComponentCallbacks2C06230ui;
import kotlin.InterfaceC02170Ka;
import kotlin.InterfaceC02220Kf;
import kotlin.InterfaceC02390Kx;

/* loaded from: classes.dex */
public class GlideRequests extends ComponentCallbacks2C06230ui {
    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    public synchronized GlideRequests applyDefaultRequestOptions(@NonNull C05510rc c05510rc) {
        super.applyDefaultRequestOptions(c05510rc);
        return this;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    public synchronized GlideRequests setDefaultRequestOptions(@NonNull C05510rc c05510rc) {
        super.setDefaultRequestOptions(c05510rc);
        return this;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public <ResourceType> GlideRequest<ResourceType> as(@NonNull Class<ResourceType> cls) {
        return new GlideRequest<>(this.glide, this, cls, this.context);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    public void setRequestOptions(@NonNull C05510rc c05510rc) {
        if (c05510rc instanceof GlideOptions) {
            super.setRequestOptions(c05510rc);
        } else {
            super.setRequestOptions(new GlideOptions().apply2((C0Ks<?>) c05510rc));
        }
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public GlideRequest<Bitmap> asBitmap() {
        return (GlideRequest) super.asBitmap();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public GlideRequest<Drawable> asDrawable() {
        return (GlideRequest) ComponentCallbacks2C06230ui.A00(this);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public GlideRequest<File> asFile() {
        return (GlideRequest) super.asFile();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public GlideRequest<C05650rw> asGif() {
        return (GlideRequest) super.asGif();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public GlideRequest<File> download(@Nullable Object obj) {
        C06250uk<File> downloadOnly = downloadOnly();
        downloadOnly.load(obj);
        return (GlideRequest) downloadOnly;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public GlideRequest<File> downloadOnly() {
        return (GlideRequest) super.downloadOnly();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    public /* bridge */ /* synthetic */ ComponentCallbacks2C06230ui addDefaultRequestListener(InterfaceC02390Kx interfaceC02390Kx) {
        super.addDefaultRequestListener((InterfaceC02390Kx<Object>) interfaceC02390Kx);
        return this;
    }

    public GlideRequests(@NonNull ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, @NonNull InterfaceC02170Ka interfaceC02170Ka, @NonNull InterfaceC02220Kf interfaceC02220Kf, @NonNull Context context) {
        super(componentCallbacks2C01670Ho, interfaceC02170Ka, interfaceC02220Kf, context);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo1load(@Nullable Bitmap bitmap) {
        return (GlideRequest) ComponentCallbacks2C06230ui.A00(this).mo10load(bitmap);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo1load(@Nullable Bitmap bitmap) {
        return ComponentCallbacks2C06230ui.A00(this).mo10load(bitmap);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo1load(@Nullable Bitmap bitmap) {
        return ComponentCallbacks2C06230ui.A00(this).mo10load(bitmap);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo2load(@Nullable Drawable drawable) {
        return ComponentCallbacks2C06230ui.A00(this).mo11load(drawable);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo2load(@Nullable Drawable drawable) {
        return ComponentCallbacks2C06230ui.A00(this).mo11load(drawable);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo2load(@Nullable Drawable drawable) {
        return (GlideRequest) ComponentCallbacks2C06230ui.A00(this).mo11load(drawable);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo3load(@Nullable Uri uri) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(uri);
        return (GlideRequest) A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo3load(@Nullable Uri uri) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(uri);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo3load(@Nullable Uri uri) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(uri);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo4load(@Nullable File file) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(file);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo4load(@Nullable File file) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(file);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo4load(@Nullable File file) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(file);
        return (GlideRequest) A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo5load(@Nullable @DrawableRes @RawRes Integer num) {
        return (GlideRequest) ComponentCallbacks2C06230ui.A00(this).mo14load(num);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo5load(@Nullable @DrawableRes @RawRes Integer num) {
        return ComponentCallbacks2C06230ui.A00(this).mo14load(num);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo5load(@Nullable @DrawableRes @RawRes Integer num) {
        return ComponentCallbacks2C06230ui.A00(this).mo14load(num);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo6load(@Nullable Object obj) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(obj);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo6load(@Nullable Object obj) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(obj);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo6load(@Nullable Object obj) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(obj);
        return (GlideRequest) A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo7load(@Nullable String str) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(str);
        return (GlideRequest) A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo7load(@Nullable String str) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(str);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo7load(@Nullable String str) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(str);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @CheckResult
    @Deprecated
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo8load(@Nullable URL url) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(url);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @CheckResult
    @Deprecated
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo8load(@Nullable URL url) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(url);
        return A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @CheckResult
    @Deprecated
    /* renamed from: load */
    public GlideRequest<Drawable> mo8load(@Nullable URL url) {
        C06250uk A00 = ComponentCallbacks2C06230ui.A00(this);
        A00.load(url);
        return (GlideRequest) A00;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<Drawable> mo9load(@Nullable byte[] bArr) {
        return (GlideRequest) ComponentCallbacks2C06230ui.A00(this).mo18load(bArr);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo9load(@Nullable byte[] bArr) {
        return ComponentCallbacks2C06230ui.A00(this).mo18load(bArr);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo9load(@Nullable byte[] bArr) {
        return ComponentCallbacks2C06230ui.A00(this).mo18load(bArr);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    public GlideRequests addDefaultRequestListener(InterfaceC02390Kx<Object> interfaceC02390Kx) {
        super.addDefaultRequestListener(interfaceC02390Kx);
        return this;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    public /* bridge */ /* synthetic */ ComponentCallbacks2C06230ui applyDefaultRequestOptions(@NonNull C05510rc c05510rc) {
        applyDefaultRequestOptions(c05510rc);
        return this;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk asBitmap() {
        return super.asBitmap();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk asDrawable() {
        return ComponentCallbacks2C06230ui.A00(this);
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk asFile() {
        return super.asFile();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk asGif() {
        return super.asGif();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk download(@Nullable Object obj) {
        C06250uk<File> downloadOnly = downloadOnly();
        downloadOnly.load(obj);
        return downloadOnly;
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk downloadOnly() {
        return super.downloadOnly();
    }

    @Override // kotlin.ComponentCallbacks2C06230ui
    @NonNull
    public /* bridge */ /* synthetic */ ComponentCallbacks2C06230ui setDefaultRequestOptions(@NonNull C05510rc c05510rc) {
        setDefaultRequestOptions(c05510rc);
        return this;
    }
}
